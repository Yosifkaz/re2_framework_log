#pragma once
#include ".\AppObjectBase.hpp"
#include ".\AppUserdataBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::ItemID__;
class StratumBool__;
class chainsaw::CharacterContext;
class System::Collections::Generic::List_1_chainsaw::RandomDrop::WorkGroup_;
class System::Action_2_chainsaw::DropItemContext_System::Int32_;
#pragma pack(push, 1)
class chainsaw::RandomDrop : public chainsaw::AppObjectBase {
public:
    class ItemInfo : public chainsaw::AppObjectBase {
    public:
        int32_t Count; // 0x10
        int32_t AmmoCount; // 0x14
        int32_t Durability; // 0x18
    }; // Size: 0x1c

    class Box : public chainsaw::AppObjectBase {
    public:
        chainsaw::RandomDrop::ItemInfo* Item; // 0x10
        int32_t Weight; // 0x18
        char pad_1c[0x4];
    }; // Size: 0x20

    class Box__ {
    }; // Size: 0x0

    class Block : public chainsaw::AppObjectBase {
    public:
        int32_t PointLevel; // 0x10
        char pad_14[0x4];
        chainsaw::RandomDrop::Box__* Boxes; // 0x18
    }; // Size: 0x20

    class Block__ {
    }; // Size: 0x0

    class DropGroup : public chainsaw::AppObjectBase {
    public:
        int32_t DropType; // 0x10
        int32_t ItemID; // 0x14
        chainsaw::RandomDrop::Block__* Blocks; // 0x18
        int32_t MinPoint; // 0x20
        int32_t MaxPoint; // 0x24
        int32_t PointType; // 0x28
        int32_t CalcOption; // 0x2c
        chainsaw::RuleStratum::StratumBool__* Conditions; // 0x30
    }; // Size: 0x38

    class WorkGroup : public chainsaw::AppObjectBase {
    public:
        chainsaw::RandomDrop::DropGroup* Group; // 0x10
        int32_t _StatusEffect_k__BackingField; // 0x18
        char pad_1c[0x4];
    }; // Size: 0x20

    class WorkGroup__ {
    }; // Size: 0x0

    class PointRate : public chainsaw::AppObjectBase {
    public:
        int32_t ID; // 0x10
        int32_t Rate; // 0x14
    }; // Size: 0x18

    class PointRate__ {
    }; // Size: 0x0

    class CustomTypeData : public chainsaw::AppObjectBase {
    public:
        chainsaw::ItemID__* IDs; // 0x10
    }; // Size: 0x18

    class CustomTypeData__ {
    }; // Size: 0x0

    class DropGroup__ {
    }; // Size: 0x0

    class CommonDropTableUserdata : public chainsaw::AppUserdataBase {
    public:
        chainsaw::RandomDrop::DropGroup__* DropGroups; // 0x20
    }; // Size: 0x28

    class CommonDropTableUserdata__ {
    }; // Size: 0x0

    class CommonDropPointRateUserdata : public chainsaw::AppUserdataBase {
    public:
        int32_t HitPointRate; // 0x20
        char pad_24[0x4];
        chainsaw::RandomDrop::PointRate__* Datas; // 0x28
        chainsaw::RandomDrop::CustomTypeData__* CustomType; // 0x30
    }; // Size: 0x38

    class CommonDropTableUserdataList : public chainsaw::AppUserdataBase {
    public:
        float DroppedCountRange; // 0x20
        char pad_24[0x4];
        chainsaw::RandomDrop::CommonDropTableUserdata__* Datas; // 0x28
        chainsaw::RandomDrop::CommonDropPointRateUserdata* Rate; // 0x30
    }; // Size: 0x38

    class ItemResult : public chainsaw::AppObjectBase {
    public:
        int32_t ID; // 0x10
        int32_t Count; // 0x14
        int32_t AmmoCount; // 0x18
        int32_t Durability; // 0x1c
        int32_t StatusEffect; // 0x20
    }; // Size: 0x24

    class WorkBox : public chainsaw::AppObjectBase {
    public:
        int32_t ID; // 0x10
        char pad_14[0x4];
        chainsaw::RandomDrop::Box* Box; // 0x18
        int32_t _StatusEffect_k__BackingField; // 0x20
        char pad_24[0x4];
    }; // Size: 0x28

    class WorkBox__ {
    }; // Size: 0x0

    class Option : public chainsaw::AppObjectBase {
    public:
        int32_t Type; // 0x10
        int32_t Num; // 0x14
        System::Action_2_chainsaw::DropItemContext_System::Int32_* OnApplied; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass28_0 {
    public:
        char pad_0[0x10];
        int32_t id; // 0x10
    }; // Size: 0x14

    class __c__DisplayClass30_0 {
    public:
        char pad_0[0x10];
        int32_t type; // 0x10
    }; // Size: 0x14

    class __c__DisplayClass32_0 {
    public:
        char pad_0[0x10];
        int32_t id; // 0x10
        char pad_14[0x4];
        chainsaw::CharacterContext* cc; // 0x18
        float lensq; // 0x20
    }; // Size: 0x24

    class __c__DisplayClass33_0 {
    public:
        char pad_0[0x10];
        int32_t type; // 0x10
        char pad_14[0x4];
        chainsaw::CharacterContext* cc; // 0x18
        float lensq; // 0x20
    }; // Size: 0x24

    class DropType__ {
    }; // Size: 0x0

    class ActionType__ {
    }; // Size: 0x0

    class PointType__ {
    }; // Size: 0x0

    class CalcOption__ {
    }; // Size: 0x0

    class PointType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class CalcOption : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class DropType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ActionType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::Collections::Generic::List_1_chainsaw::RandomDrop::WorkGroup_* _Wks; // 0x10
    chainsaw::RandomDrop::PointRate__* _PointRate; // 0x18
    chainsaw::RandomDrop::CustomTypeData__* _CustomTypeData; // 0x20
    int32_t _HitPointRate; // 0x28
    float _DroppedCountRange; // 0x2c
}; // Size: 0x30
#pragma pack(pop)
