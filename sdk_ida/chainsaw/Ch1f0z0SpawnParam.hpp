#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Guid.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include ".\EnemySpawnParam.hpp"
class chainsaw::ContextID;
class chainsaw::CharacterAreaSetting;
#pragma pack(push, 1)
class chainsaw::Ch1f0z0SpawnParam : public chainsaw::EnemySpawnParam {
public:
    class ThrowRockAreaClass : public via::clr::ManagedObject {
    public:
        chainsaw::CharacterAreaSetting* ThrowArea; // 0x10
        float ThrowWait; // 0x18
        bool IsThrowPosSet; // 0x1c
        char pad_1d[0x3];
        via::vec3 ThrowPos; // 0x20
    }; // Size: 0x3c

    class ThrowRockAreaClass__ {
    }; // Size: 0x0

    class CastleMoveAreaClass : public via::clr::ManagedObject {
    public:
        chainsaw::CharacterAreaSetting* MoveArea; // 0x10
        char pad_18[0x8];
        via::vec3 Position; // 0x20
    }; // Size: 0x3c

    class CastleMoveAreaClass__ {
    }; // Size: 0x0

    class BigBreakPointClass : public via::clr::ManagedObject {
    public:
        via::vec3 Position; // 0x10
        char pad_2c[0x4];
    }; // Size: 0x30

    class BigBreakPointClass__ {
    }; // Size: 0x0

    bool _IsUseStartActionFlag; // 0x230
    char pad_231[0x7];
    System::Guid _StartActionFlag; // 0x238
    System::Guid _CastleDeadFlag; // 0x258
    chainsaw::Ch1f0z0SpawnParam::ThrowRockAreaClass__* _ThrowRockArea; // 0x278
    chainsaw::Ch1f0z0SpawnParam::CastleMoveAreaClass__* _CastleMoveArea; // 0x280
    chainsaw::Ch1f0z0SpawnParam::BigBreakPointClass__* _BigBreakPoint; // 0x288
    via::vec3 _ThrowHousePosTypeB; // 0x290
    char pad_2ac[0x4];
}; // Size: 0x2b0
#pragma pack(pop)
