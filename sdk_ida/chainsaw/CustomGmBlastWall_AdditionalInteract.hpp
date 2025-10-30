#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::CustomGmBlastWall_AdditionalInteract;
class chainsaw::InteractTrigger;
class chainsaw::PortrayalSettings;
#pragma pack(push, 1)
class chainsaw::CustomGmBlastWall_AdditionalInteract : public chainsaw::AppBehaviorBase {
public:
    class __c__DisplayClass2_0 {
    public:
        char pad_0[0x10];
        chainsaw::CustomGmBlastWall_AdditionalInteract* __4__this; // 0x10
        chainsaw::InteractTrigger* trigger; // 0x18
    }; // Size: 0x20

    chainsaw::PortrayalSettings* _Port; // 0x50
}; // Size: 0x58
#pragma pack(pop)
