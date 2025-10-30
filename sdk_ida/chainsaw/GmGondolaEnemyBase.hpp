#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Enum.hpp"
#include ".\GmOMUnitBase.hpp"
class chainsaw::Ch1c0AimRangedWeaponAnimationControlUnit;
class Handle;
class chainsaw::Arms;
class chainsaw::GmGondolaEnemyBase;
class chainsaw::ContextID;
class chainsaw::Ch1c0BodyUpdaterCommon;
class chainsaw::Ch1c0WeaponGunUpdater;
class chainsaw::Gun;
class chainsaw::FlagCondition;
class chainsaw::GmGondolaRocketLauncherController;
class chainsaw::MotionJackSupplier;
class via::GameObject;
class chainsaw::Ch1c0HeadUpdaterCommon;
class chainsaw::Equipment;
class chainsaw::Ch1c0ContextCommon;
#pragma pack(push, 1)
class chainsaw::GmGondolaEnemyBase : public chainsaw::GmOMUnitBase {
public:
    class __c__DisplayClass88_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmGondolaEnemyBase* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
    }; // Size: 0x20

    class EnemyType__ {
    }; // Size: 0x0

    class RotationMode__ {
    }; // Size: 0x0

    class ParamType__ {
    }; // Size: 0x0

    class RotationMode : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class EnemyType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ParamType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    uint32_t RotLHash; // 0x90
    uint32_t RotRHash; // 0x94
    uint32_t HoldRotLHash; // 0x98
    uint32_t HoldRotRHash; // 0x9c
    uint32_t HoldingHash; // 0xa0
    uint32_t DamageHash; // 0xa4
    chainsaw::ContextID* ControllerContextID; // 0xa8
    chainsaw::ContextID* TargetEnemyContextID; // 0xb0
    chainsaw::FlagCondition* FlagCondition; // 0xb8
    bool WaitingEndRoleMode; // 0xc0
    char pad_c1[0xf];
    via::vec3 _TargetDirectionXZ_k__BackingField; // 0xd0
    char pad_ec[0x4];
    chainsaw::Gun* _Gun; // 0xf0
    chainsaw::Arms* _Arms; // 0xf8
    chainsaw::Ch1c0AimRangedWeaponAnimationControlUnit* _AimRangedWeaponAnimationControllerUnit; // 0x100
    chainsaw::GmGondolaRocketLauncherController* _Controller; // 0x108
    chainsaw::MotionJackSupplier* _JackSupplier; // 0x110
    chainsaw::MotionJackSupplier::Handle* _JackHandle; // 0x118
    via::GameObject* _User; // 0x120
    chainsaw::Ch1c0BodyUpdaterCommon* _Body; // 0x128
    chainsaw::Ch1c0HeadUpdaterCommon* _Head; // 0x130
    chainsaw::Equipment* _Equipment; // 0x138
    chainsaw::Ch1c0ContextCommon* _TargetContext; // 0x140
    int32_t _Step; // 0x148
    bool _Holding; // 0x14c
    char pad_14d[0x3];
    float _HoldingTimer; // 0x150
    bool _Idling; // 0x154
    bool _RegisteredHitController; // 0x155
    bool _ForbidHold; // 0x156
    char pad_157[0x9];
    via::vec3 _LastTargetPos; // 0x160
    char pad_17c[0x4];
}; // Size: 0x180
#pragma pack(pop)
