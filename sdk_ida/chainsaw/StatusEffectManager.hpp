#pragma once
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
#include "..\AppSingletonBase.hpp"
class System::Action;
class System::Collections::Generic::Dictionary_2_chainsaw::ContextID_System::Collections::Generic::List_1_chainsa15337820388587512237;
class System::Collections::Generic::Dictionary_2_chainsaw::ItemID_System::Collections::Generic::List_1_chainsaw::S5976934886412436919;
class System::Collections::Generic::Dictionary_2_chainsaw::CostumeAccessory_System::Collections::Generic::List_1_5727369889758892670;
#pragma pack(push, 1)
class chainsaw::StatusEffectManager : public AppSingletonBase {
public:
    class StatusEffect : public chainsaw::AppObjectBase {
    public:
        class StatusEffectGenre__ {
        }; // Size: 0x0

        class StatusEffectGenre : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        int32_t _Hash_k__BackingField; // 0x10
        int32_t _Genre_k__BackingField; // 0x14
        int32_t _ItemId_k__BackingField; // 0x18
        int32_t _AccessoryId_k__BackingField; // 0x1c
        int32_t _EffectId_k__BackingField; // 0x20
        int32_t _Cause_k__BackingField; // 0x24
        int32_t _CauseInfo_k__BackingField; // 0x28
    }; // Size: 0x2c

    class StatusEffect__ {
    }; // Size: 0x0

    class StatusEffectInfo : public chainsaw::AppObjectBase {
    public:
        int32_t EffectId; // 0x10
        float Value; // 0x14
    }; // Size: 0x18

    class StatusEffectInfo__ {
    }; // Size: 0x0

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass18_0 {
    public:
        char pad_0[0x10];
        chainsaw::StatusEffectManager::StatusEffect* status; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass21_0 {
    public:
        char pad_0[0x10];
        int32_t info; // 0x10
    }; // Size: 0x14

    System::Collections::Generic::Dictionary_2_chainsaw::ItemID_System::Collections::Generic::List_1_chainsaw::S5976934886412436919* _ItemEffectSettingTable; // 0x10
    System::Collections::Generic::Dictionary_2_chainsaw::CostumeAccessory_System::Collections::Generic::List_1_5727369889758892670* _AccessoryEffectSettingTable; // 0x18
    System::Collections::Generic::Dictionary_2_chainsaw::ContextID_System::Collections::Generic::List_1_chainsa15337820388587512237* _CurrStatusEffectTable; // 0x20
    System::Action* OnStatusEffectChanged; // 0x28
    uint32_t _GameSaveDataVersion_k__BackingField; // 0x30
    uint32_t _GameSaveDataHash_k__BackingField; // 0x34
}; // Size: 0x38
#pragma pack(pop)
