#pragma once
#include "..\via\GameObjectRef.hpp"
#include "..\System\Nullable_1_via\Quaternion_.hpp"
#include "..\System\Nullable_1_via\vec3_.hpp"
#include "..\System\Guid.hpp"
#include "..\via\vec3.hpp"
#include "..\via\mat4.hpp"
#include ".\AppObjectBase.hpp"
#include ".\EnemySpawnParam.hpp"
class chainsaw::character::ch4fa::ForceCameraParam;
#pragma pack(push, 1)
class chainsaw::Ch4faz1SpawnParam : public chainsaw::EnemySpawnParam {
public:
    class BattleParamsBase : public chainsaw::AppObjectBase {
    }; // Size: 0x10

    class Battle1Params : public chainsaw::Ch4faz1SpawnParam::BattleParamsBase {
    public:
        class DamageConv : public chainsaw::AppObjectBase {
        public:
            float _HpRatio; // 0x10
            char pad_14[0x4];
            System::Guid _Flag; // 0x18
        }; // Size: 0x38

        class DamageConv__ {
        }; // Size: 0x0

        float _Phase1HpRatio; // 0x10
        char pad_14[0x4];
        System::Guid _Phase1StartFlag; // 0x18
        System::Guid _Phase2IllusionStartFlag; // 0x38
        char pad_58[0x8];
        via::vec3 _Phase3StartPosition; // 0x60
        char pad_7c[0xc];
        System::Guid _Phase3EndFlag; // 0x88
        System::Guid _Phase4IllusionStartFlag; // 0xa8
        chainsaw::Ch4faz1SpawnParam::Battle1Params::DamageConv__* _Phase4DamageConvList; // 0xc8
        chainsaw::character::ch4fa::ForceCameraParam* _ForceCameraParam; // 0xd0
        char pad_d8[0x8];
    }; // Size: 0xe0

    class Battle2Params : public chainsaw::Ch4faz1SpawnParam::BattleParamsBase {
    public:
        System::Nullable_1_via::vec3_ _Phase1StartPosition; // 0x10
        char pad_4c[0x4];
        via::GameObjectRef _VolumetricFogGameObject; // 0x50
        char pad_80[0x20];
        System::Guid _Phase2StartOnFlag; // 0xa0
        char pad_c0[0x10];
    }; // Size: 0xd0

    class Battle3Params : public chainsaw::Ch4faz1SpawnParam::BattleParamsBase {
    public:
        float _Phase2StartHpRatio; // 0x10
        float _Phase3StartHpRatio; // 0x14
        char pad_18[0x8];
        via::mat4 _Phase2StartMat; // 0x20
        char pad_70[0x30];
        System::Guid _Phase2StartOnFlag; // 0xa0
        char pad_c0[0x10];
    }; // Size: 0xd0

    int32_t _ActionMode; // 0x230
    int32_t _BattlePhase; // 0x234
    chainsaw::Ch4faz1SpawnParam::Battle1Params* _Battle1Param; // 0x238
    chainsaw::Ch4faz1SpawnParam::Battle2Params* _Battle2Param; // 0x240
}; // Size: 0x248
#pragma pack(pop)
