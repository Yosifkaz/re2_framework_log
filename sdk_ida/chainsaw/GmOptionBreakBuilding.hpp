#pragma once
#include "..\via\vec3.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include "..\System\Enum.hpp"
#include ".\GmOption.hpp"
class System::String;
class via::AnimationCurve;
class System::Collections::Generic::List_1_chainsaw::GmOptionBreakBuilding::SetFlagCondition_;
class System::Collections::Generic::List_1_chainsaw::GmOptionBreakBuilding::DropItemSettings_;
#pragma pack(push, 1)
class chainsaw::GmOptionBreakBuilding : public chainsaw::GmOption {
public:
    class SetFlagCondition : public via::clr::ManagedObject {
    public:
        class ConditionType__ {
        }; // Size: 0x0

        class ConditionType : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        uint32_t _KeyHash_k__BackingField; // 0x10
        int32_t _CondType; // 0x14
        float _Rate; // 0x18
        int32_t _Hp; // 0x1c
        System::String* _Key; // 0x20
    }; // Size: 0x28

    class SetFlagCondition__ {
    }; // Size: 0x0

    class DropItemSettings : public via::clr::ManagedObject {
    public:
        int32_t _ItemId; // 0x10
        int32_t _Count; // 0x14
        char pad_18[0x8];
        via::vec3 _Position; // 0x20
        char pad_3c[0x4];
    }; // Size: 0x40

    class DropItemSettings__ {
    }; // Size: 0x0

    System::Collections::Generic::List_1_chainsaw::GmOptionBreakBuilding::SetFlagCondition_* _FlagCondList; // 0x50
    System::Collections::Generic::List_1_chainsaw::GmOptionBreakBuilding::DropItemSettings_* _DropItemList; // 0x58
    via::AnimationCurve* _RankCurve; // 0x60
}; // Size: 0x68
#pragma pack(pop)
