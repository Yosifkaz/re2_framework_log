#pragma once
#include "..\via\OBB.hpp"
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
class System::Collections::Generic::List_1_chainsaw::GmPuzzleDiningChair_;
class chainsaw::PortrayalSettings;
class chainsaw::ContextID__;
class chainsaw::GimmickContext;
#pragma pack(push, 1)
class chainsaw::CustomGmPuzzleDiningChair : public chainsaw::AppBehaviorBase {
public:
    class SitType__ {
    }; // Size: 0x0

    class SitType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::ContextID__* ChairIDs; // 0x50
    char pad_58[0x8];
    via::OBB Area; // 0x60
    bool _Mediating; // 0xcc
    char pad_cd[0x3];
}; // Size: 0xd0
#pragma pack(pop)
