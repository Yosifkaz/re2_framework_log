#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Nullable_1_via\Quaternion_.hpp"
#include "..\System\Nullable_1_via\vec3_.hpp"
#include ".\AppObjectBase.hpp"
#include ".\Context.hpp"
#include "..\System\Nullable_1_System\Single_.hpp"
#include "..\System\Enum.hpp"
class chainsaw::ContextID;
class System::Action_2_chainsaw::DropItemContext_chainsaw::DropItem_;
class System::Action;
class BuffData;
#pragma pack(push, 1)
class chainsaw::DropItemContext : public chainsaw::Context {
public:
    class RelationData : public chainsaw::AppObjectBase {
    public:
        chainsaw::ContextID* Target; // 0x10
    }; // Size: 0x18

    class StaticData : public chainsaw::AppObjectBase {
    public:
        bool HasRelation; // 0x10
        char pad_11[0x7];
        chainsaw::DropItemContext::RelationData* Relation; // 0x18
        via::vec3 InitPosition; // 0x20
        int32_t SubMapStageID; // 0x3c
        via::vec3 SubMapPosition; // 0x40
    }; // Size: 0x5c

    class SaveData : public chainsaw::AppObjectBase {
    public:
        class AttrType__ {
        }; // Size: 0x0

        class AttrType : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        int32_t ItemID; // 0x10
        int32_t Count; // 0x14
        int32_t AmmoItemID; // 0x18
        int32_t AmmoCount; // 0x1c
        int32_t Durability; // 0x20
        int32_t StageID; // 0x24
        uint32_t Attr; // 0x28
        int32_t StatusEffect; // 0x2c
        System::Nullable_1_via::vec3_ Position; // 0x30
        char pad_6c[0x4];
        System::Nullable_1_via::Quaternion_ DisplayRotation; // 0x70
    }; // Size: 0xb0

    chainsaw::DropItemContext::StaticData* _Static_k__BackingField; // 0x30
    bool _NoSave_k__BackingField; // 0x38
    char pad_39[0x7];
    chainsaw::DropItemContext::SaveData* _SaveInit; // 0x40
    chainsaw::DropItemContext::SaveData* _SaveCur; // 0x48
    chainsaw::DropItemManager::BuffData* _SaveBuff; // 0x50
    System::Action_2_chainsaw::DropItemContext_chainsaw::DropItem_* _OnIntantiated; // 0x58
    System::Action_2_chainsaw::DropItemContext_chainsaw::DropItem_* _OnInstanceDestroyed; // 0x60
    System::Action* _OnDeleted; // 0x68
    System::Action* _OnSetCountZero; // 0x70
}; // Size: 0x78
#pragma pack(pop)
