#pragma once
#include "..\via\Range.hpp"
#include ".\AppUserdataBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::NameHash;
class chainsaw::DebriDrawData;
class System::Collections::Generic::List_1_chainsaw::DebriControlData::DebtiDrawInfo_;
#pragma pack(push, 1)
class chainsaw::DebriControlData : public chainsaw::AppUserdataBase {
public:
    class DebtiDrawInfo : public via::clr::ManagedObject {
    public:
        bool Enable; // 0x10
        char pad_11[0x7];
        chainsaw::NameHash* Name; // 0x18
        chainsaw::DebriDrawData* DebriDrawDataSet; // 0x20
    }; // Size: 0x28

    class DebtiDrawInfo__ {
    }; // Size: 0x0

    via::Range _SideRange; // 0x20
}; // Size: 0x38
#pragma pack(pop)
