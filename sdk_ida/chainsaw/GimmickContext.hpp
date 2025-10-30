#pragma once
#include "..\via\vec3.hpp"
#include ".\AppObjectBase.hpp"
#include ".\Context.hpp"
class MapFloorID__;
class System::String;
class StratumBool__;
class System::Byte__;
class BuffData;
#pragma pack(push, 1)
class chainsaw::GimmickContext : public chainsaw::Context {
public:
    class StaticData : public chainsaw::AppObjectBase {
    }; // Size: 0x10

    class TriggerDone : public chainsaw::AppObjectBase {
    public:
        uint32_t SaveID; // 0x10
        uint32_t Done; // 0x14
    }; // Size: 0x18

    class TriggerDone__ {
    }; // Size: 0x0

    class AccessoryData : public chainsaw::AppObjectBase {
    }; // Size: 0x10

    class AccessoryData__ {
    }; // Size: 0x0

    class SaveData : public chainsaw::AppObjectBase {
    public:
        class __c__DisplayClass7_0 {
        public:
            char pad_0[0x10];
            uint32_t key_hash; // 0x10
        }; // Size: 0x14

        class __c__DisplayClass8_0 {
        public:
            char pad_0[0x10];
            uint32_t key_hash; // 0x10
        }; // Size: 0x14

        System::Byte__* Attr; // 0x10
        chainsaw::GimmickContext::TriggerDone__* TriggerSave; // 0x18
        bool IsDetected; // 0x20
        char pad_21[0x7];
        chainsaw::GimmickContext::AccessoryData__* AccDatas; // 0x28
    }; // Size: 0x30

    class MapData : public chainsaw::AppObjectBase {
    public:
        System::String* MapName; // 0x10
        char pad_18[0x8];
        via::vec3 MapPosition; // 0x20
        char pad_3c[0x4];
        bool NeedCheckClearing; // 0x40
        char pad_41[0xf];
    }; // Size: 0x50

    class MapData__ {
    }; // Size: 0x0

    class AccessoryDataUint : public chainsaw::GimmickContext::AccessoryData {
    public:
        uint32_t Value; // 0x10
    }; // Size: 0x14

    class StaticDataMapKey : public chainsaw::GimmickContext::StaticData {
    public:
        System::String* MapKeyName; // 0x10
    }; // Size: 0x18

    class StaticDataLockGate : public chainsaw::GimmickContext::StaticDataMapKey {
    public:
        chainsaw::RuleStratum::StratumBool__* LockRule; // 0x18
        bool NaviCut; // 0x20
        bool NpcCheck; // 0x21
        char pad_22[0x6];
    }; // Size: 0x28

    class AccessoryDataFloat : public chainsaw::GimmickContext::AccessoryData {
    public:
        float Value; // 0x10
    }; // Size: 0x14

    class SaveDataDynamic : public chainsaw::GimmickContext::SaveData {
    public:
        System::String* ContextType; // 0x30
        uint32_t ObjectHash; // 0x38
        char pad_3c[0x4];
    }; // Size: 0x40

    class StaticQuestID : public chainsaw::GimmickContext::StaticData {
    public:
        uint32_t QuestID; // 0x10
    }; // Size: 0x14

    chainsaw::GimmickContext::StaticData* _Static_k__BackingField; // 0x30
    chainsaw::GimmickContext::MapData* _Map_k__BackingField; // 0x38
    int32_t _Stage_k__BackingField; // 0x40
    char pad_44[0x4];
    chainsaw::GimmickContext::SaveData* _SaveCur; // 0x48
    chainsaw::GimmickManager::BuffData* _SaveBuff; // 0x50
    chainsaw::GimmickContext::AccessoryData__* _SysDatas; // 0x58
}; // Size: 0x60
#pragma pack(pop)
