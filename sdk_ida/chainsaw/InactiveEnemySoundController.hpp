#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include "..\via\GameObjectRef.hpp"
#include ".\AppBehaviorBase.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::SoundContainerApp;
class System::UInt32__;
class chainsaw::EnemySpawnParam;
#pragma pack(push, 1)
class chainsaw::InactiveEnemySoundController : public chainsaw::AppBehaviorBase {
public:
    class EnemyInfo : public chainsaw::AppObjectBase {
    public:
        int32_t _KindID_k__BackingField; // 0x10
        char pad_14[0xc];
        via::vec3 _Position_k__BackingField; // 0x20
        char pad_3c[0x4];
        bool _Active_k__BackingField; // 0x40
        char pad_41[0xf];
    }; // Size: 0x50

    class SoundInfo : public chainsaw::AppObjectBase {
    public:
        via::GameObjectRef _SoundPos; // 0x10
    }; // Size: 0x40

    chainsaw::EnemySpawnParam* _SpawnParam_k__BackingField; // 0x50
    float _Distance; // 0x58
    bool _PrevIsActive; // 0x5c
    char pad_5d[0x3];
    chainsaw::InactiveEnemySoundController::EnemyInfo* _Info; // 0x60
    chainsaw::InactiveEnemySoundController::SoundInfo* _SoundInfo; // 0x68
    chainsaw::SoundContainerApp* _Container; // 0x70
}; // Size: 0x78
#pragma pack(pop)
