#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
#include "..\System\Nullable_1_chainsaw\ItemID_.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::Item;
class chainsaw::DropItemContext;
class chainsaw::ContextID;
class chainsaw::GimmickCore;
class via::GameObject;
class chainsaw::PortrayalSettings;
class System::String;
class chainsaw::DropItem;
class via::physics::Colliders;
class SaveData;
class chainsaw::GmOptionSleep;
class Param;
class StaticData;
class ConeData;
class System::Collections::Generic::Dictionary_2_via::GameObject_chainsaw::PickedUpBase::CollisionHitWork_;
class chainsaw::IGimmickDropItemBasement;
class System::Action_1_System::Int32_;
#pragma pack(push, 1)
class chainsaw::DropItem : public chainsaw::AppBehaviorBase {
public:
    class ItemCastRayResult : public chainsaw::AppObjectBase {
    public:
        via::vec3 P0; // 0x10
        char pad_2c[0x4];
        bool Hit; // 0x30
        char pad_31[0x7];
        via::GameObject* GameObject; // 0x38
        via::vec3 Position; // 0x40
        char pad_5c[0x4];
    }; // Size: 0x60

    class ItemCastRayOption : public chainsaw::AppObjectBase {
    public:
        bool CkStage; // 0x10
    }; // Size: 0x11

    class __c__DisplayClass145_0 {
    public:
        char pad_0[0x10];
        chainsaw::DropItem* dropitem; // 0x10
        chainsaw::ContextID* user_id; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass146_0 {
    public:
        char pad_0[0x10];
        chainsaw::DropItem* dropitem; // 0x10
        chainsaw::ContextID* user_id; // 0x18
        chainsaw::ContextID* item_id; // 0x20
    }; // Size: 0x28

    class __c__DisplayClass153_0 {
    public:
        char pad_0[0x10];
        chainsaw::DropItem* __4__this; // 0x10
        bool force_pick; // 0x18
    }; // Size: 0x19

    class __c__DisplayClass163_0 {
    public:
        char pad_0[0x10];
        chainsaw::DropItem* __4__this; // 0x10
        bool attension; // 0x18
    }; // Size: 0x19

    class RoutineType__ {
    }; // Size: 0x0

    class InteractType__ {
    }; // Size: 0x0

    class BasementState__ {
    }; // Size: 0x0

    class ColType__ {
    }; // Size: 0x0

    class CheckBasementResult__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class BasementState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ColType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class CheckBasementResult : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class InteractType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::DropItemContext* _DropItemContext_k__BackingField; // 0x50
    chainsaw::ContextID* _ID; // 0x58
    int32_t _Routine; // 0x60
    int32_t _Rno0; // 0x64
    int32_t _Rno1_k__BackingField; // 0x68
    bool _Move_k__BackingField; // 0x6c
    char pad_6d[0x3];
    via::vec3 _OldPosition_k__BackingField; // 0x70
    int32_t _WaitGetItemID; // 0x8c
    chainsaw::ContextID* _WaitGetItem1st; // 0x90
    via::physics::Colliders* _Cols; // 0x98
    chainsaw::PortrayalSettings* _Portrayal; // 0xa0
    chainsaw::GmOptionSleep* _OptionSleep; // 0xa8
    chainsaw::CheckFlagSettings::Param* _CkFlagActivate; // 0xb0
    bool _InitializeStaticCheck; // 0xb8
    char pad_b9[0x7];
    chainsaw::DropItemContext::SaveData* _ItemData; // 0xc0
    chainsaw::DropItemContext::StaticData* _ItemStatic; // 0xc8
    uint32_t _HasRegisteredManager; // 0xd0
    System::Nullable_1_chainsaw::ItemID_ _HasRegisteredAddRefCatalog; // 0xd4
    char pad_ec[0x4];
    chainsaw::PickedUpBase::ConeData* _ConeNotice; // 0xf0
    bool _IsLostItem; // 0xf8
    char pad_f9[0x7];
    via::GameObject* _DisplayPosition; // 0x100
    float _SpeedFalldown; // 0x108
    float _AccelFalldown; // 0x10c
    System::Collections::Generic::Dictionary_2_via::GameObject_chainsaw::PickedUpBase::CollisionHitWork_* _CollisionHitWork; // 0x110
    System::String* _Error; // 0x118
    via::GameObject* _IconPos; // 0x120
    via::GameObject* _EffectPos; // 0x128
    chainsaw::Item* _Item; // 0x130
    chainsaw::IGimmickDropItemBasement* _Basement; // 0x138
    int32_t _BasementState; // 0x140
    float _EraseTimer; // 0x144
    chainsaw::GimmickCore* _RelationGm; // 0x148
    bool _FindRelation; // 0x150
    bool _NoFalldownByGm; // 0x151
    char pad_152[0x6];
    System::Action_1_System::Int32_* _OnChangeCountByInventory; // 0x158
}; // Size: 0x160
#pragma pack(pop)
