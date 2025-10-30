#pragma once
#include "..\via\clr\ManagedObject.hpp"
#include "..\System\DateTime.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class System::Object;
class chainsaw::ContextID;
class chainsaw::FlagCondition;
class via::OBB__;
#pragma pack(push, 1)
class chainsaw::GeneralConditions : public via::clr::ManagedObject {
public:
    class Condition : public chainsaw::AppObjectBase {
    public:
        bool _IsNot; // 0x10
    }; // Size: 0x11

    class Container : public chainsaw::AppObjectBase {
    public:
        chainsaw::GeneralConditions::Condition* _Data; // 0x10
    }; // Size: 0x18

    class Container__ {
    }; // Size: 0x0

    class Rule : public chainsaw::AppObjectBase {
    public:
        int32_t Logic; // 0x10
        char pad_14[0x4];
        chainsaw::GeneralConditions::Container__* Matters; // 0x18
    }; // Size: 0x20

    class Rule__ {
    }; // Size: 0x0

    class ConditionTrue : public chainsaw::GeneralConditions::Condition {
    }; // Size: 0x11

    class ConditionFalse : public chainsaw::GeneralConditions::Condition {
    }; // Size: 0x11

    class ConditionFlag : public chainsaw::GeneralConditions::Condition {
    public:
        char pad_11[0x7];
        chainsaw::FlagCondition* Flags; // 0x18
    }; // Size: 0x20

    class ConditionGmFlag : public chainsaw::GeneralConditions::Condition {
    public:
        char pad_11[0x7];
        chainsaw::ContextID* ID; // 0x18
        bool CompareValue; // 0x20
        char pad_21[0x7];
    }; // Size: 0x28

    class ConditionDropItem : public chainsaw::GeneralConditions::Condition {
    public:
        char pad_11[0x7];
        chainsaw::ContextID* ID; // 0x18
        bool IsExist; // 0x20
        char pad_21[0x7];
    }; // Size: 0x28

    class Target : public chainsaw::AppObjectBase {
    public:
        class TargetType__ {
        }; // Size: 0x0

        class TargetType : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        int32_t Type; // 0x10
        int32_t PlKind; // 0x14
        chainsaw::ContextID* ContextID; // 0x18
    }; // Size: 0x20

    class ConditionOccupied : public chainsaw::GeneralConditions::Condition {
    public:
        char pad_11[0x7];
        chainsaw::GeneralConditions::Target* User; // 0x18
        chainsaw::GeneralConditions::Target* Target; // 0x20
    }; // Size: 0x28

    class ConditionNavi : public chainsaw::GeneralConditions::Condition {
    public:
        char pad_11[0x7];
        chainsaw::GeneralConditions::Target* A; // 0x18
        chainsaw::GeneralConditions::Target* B; // 0x20
        System::DateTime _CurTime; // 0x28
    }; // Size: 0x40

    class ConditionInventory : public chainsaw::GeneralConditions::Condition {
    public:
        class CheckType__ {
        }; // Size: 0x0

        class CheckType : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        char pad_11[0x7];
        chainsaw::GeneralConditions::Target* Owner; // 0x18
        int32_t Check; // 0x20
        int32_t ItemID; // 0x24
        bool CompareValue; // 0x28
        char pad_29[0x7];
    }; // Size: 0x30

    class ConditionArea : public chainsaw::GeneralConditions::Condition {
    public:
        char pad_11[0x7];
        chainsaw::GeneralConditions::Target* Target; // 0x18
        via::OBB__* Area; // 0x20
    }; // Size: 0x28

    class ConditionDistance : public chainsaw::GeneralConditions::Condition {
    public:
        char pad_11[0x7];
        chainsaw::GeneralConditions::Target* Target1; // 0x18
        chainsaw::GeneralConditions::Target* Target2; // 0x20
        float Distance; // 0x28
        char pad_2c[0x4];
    }; // Size: 0x30

    class ConditionIsBattlePlayer : public chainsaw::GeneralConditions::Condition {
    }; // Size: 0x11

    class ConditionType__ {
    }; // Size: 0x0

    class ConditionType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

}; // Size: 0x10
#pragma pack(pop)
