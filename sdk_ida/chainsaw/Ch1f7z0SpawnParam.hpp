#pragma once
#include "..\via\GameObjectRef.hpp"
#include "..\System\Guid.hpp"
#include "..\via\vec3.hpp"
#include ".\EnemySpawnParam.hpp"
class chainsaw::character::ch1f7z0::HpRateBodyDamageParam;
class System::Collections::Generic::List_1_chainsaw::character::ch1f7z0::HpRateFlagOnParam_;
class chainsaw::ContextID__;
#pragma pack(push, 1)
class chainsaw::Ch1f7z0SpawnParam : public chainsaw::EnemySpawnParam {
public:
    uint32_t _MontageID; // 0x230
    int32_t _ThinkType; // 0x234
    bool _HpRateOnFlag; // 0x238
    char pad_239[0x3];
    float _OnFlagHpRate; // 0x23c
    System::Guid _HpRateNotifyFlag; // 0x240
    via::GameObjectRef _ItemObject; // 0x260
    via::vec3 _ArrowDropPos; // 0x290
}; // Size: 0x2ac
#pragma pack(pop)
