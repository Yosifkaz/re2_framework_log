#pragma once
#include "..\via\clr\ManagedObject.hpp"
#include "..\System\DateTime.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::PartnerControlParamHolder;
class chainsaw::FlagCondition;
class via::OBB__;
class share::MutexObject;
class chainsaw::ContextID;
#pragma pack(push, 1)
class chainsaw::PartnerControlConditions : public via::clr::ManagedObject {
public:
    class Rule : public chainsaw::AppObjectBase {
    public:
        int32_t Logic; // 0x10
        char pad_14[0x4];
        chainsaw::PartnerControlConditions::Container__* Matters; // 0x18
    }; // Size: 0x20

    class Condition : public chainsaw::AppObjectBase {
    public:
        chainsaw::PartnerControlParamHolder* _Holder_k__BackingField; // 0x10
    }; // Size: 0x18

    class Container : public chainsaw::AppObjectBase {
    public:
        chainsaw::PartnerControlConditions::Condition* _Data; // 0x10
    }; // Size: 0x18

    class Container__ {
    }; // Size: 0x0

    class Rule__ {
    }; // Size: 0x0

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

    class ConditionTrue : public chainsaw::PartnerControlConditions::Condition {
    }; // Size: 0x18

    class ConditionFalse : public chainsaw::PartnerControlConditions::Condition {
    }; // Size: 0x18

    class ConditionFlag : public chainsaw::PartnerControlConditions::Condition {
    public:
        chainsaw::FlagCondition* Flags; // 0x18
    }; // Size: 0x20

    class ConditionGmFlag : public chainsaw::PartnerControlConditions::Condition {
    public:
        chainsaw::ContextID* ID; // 0x18
        bool CompareValue; // 0x20
        char pad_21[0x7];
    }; // Size: 0x28

    class ConditionDropItem : public chainsaw::PartnerControlConditions::Condition {
    public:
        chainsaw::ContextID* ID; // 0x18
        bool IsExist; // 0x20
        char pad_21[0x7];
    }; // Size: 0x28

    class ConditionOccupied : public chainsaw::PartnerControlConditions::Condition {
    public:
        chainsaw::PartnerControlConditions::Target* User; // 0x18
        chainsaw::PartnerControlConditions::Target* Target; // 0x20
    }; // Size: 0x28

    class ConditionNavi : public chainsaw::PartnerControlConditions::Condition {
    public:
        chainsaw::PartnerControlConditions::Target* A; // 0x18
        chainsaw::PartnerControlConditions::Target* B; // 0x20
        System::DateTime _CurTime; // 0x28
    }; // Size: 0x40

    class ConditionInventory : public chainsaw::PartnerControlConditions::Condition {
    public:
        class CheckType__ {
        }; // Size: 0x0

        class CheckType : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        chainsaw::PartnerControlConditions::Target* Owner; // 0x18
        int32_t Check; // 0x20
        int32_t ItemID; // 0x24
        bool CompareValue; // 0x28
        char pad_29[0x7];
    }; // Size: 0x30

    class ConditionArea : public chainsaw::PartnerControlConditions::Condition {
    public:
        bool IsOut; // 0x18
        char pad_19[0x7];
        chainsaw::PartnerControlConditions::Target* Target; // 0x20
        via::OBB__* Area; // 0x28
    }; // Size: 0x30

    class ConditionPartnerNPCState : public chainsaw::PartnerControlConditions::Condition {
    public:
        int32_t State; // 0x18
    }; // Size: 0x1c

    class ConditionType__ {
    }; // Size: 0x0

    class ConditionType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

}; // Size: 0x10
#pragma pack(pop)
