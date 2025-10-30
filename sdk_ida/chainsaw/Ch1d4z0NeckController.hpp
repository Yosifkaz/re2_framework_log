#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Enum.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::Ch1d4z0NeckController;
class via::motion::Motion;
class chainsaw::AsyncCastSphere;
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::Ch1d4z0NeckController : public chainsaw::AppObjectBase {
public:
    class Setting : public chainsaw::AppObjectBase {
    public:
        class MotionSettings : public chainsaw::AppObjectBase {
        public:
            uint32_t _BankID; // 0x10
            uint32_t _MotionID; // 0x14
            float _InterpFrame; // 0x18
            int32_t _InterpMode; // 0x1c
            int32_t _InterpCurve; // 0x20
            float _MotionSpeed; // 0x24
        }; // Size: 0x28

        chainsaw::Ch1d4z0NeckController::Setting::MotionSettings* _StartMotion; // 0x10
        chainsaw::Ch1d4z0NeckController::Setting::MotionSettings* _LoopMotion; // 0x18
        chainsaw::Ch1d4z0NeckController::Setting::MotionSettings* _EndMotion; // 0x20
        chainsaw::Ch1d4z0NeckController::Setting::MotionSettings* _EmptyMotion; // 0x28
        bool _Enabled; // 0x30
        char pad_31[0x3];
        int32_t _LayerNo; // 0x34
        char pad_38[0x8];
        via::vec3 _StartOffset; // 0x40
        char pad_5c[0x4];
        float _Radius; // 0x60
        bool _UseLayer; // 0x64
        char pad_65[0xb];
    }; // Size: 0x70

    class MotionStatus : public chainsaw::AppObjectBase {
    public:
        class Status__ {
        }; // Size: 0x0

        class Status : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        int32_t _Current_k__BackingField; // 0x10
        char pad_14[0x4];
        chainsaw::Ch1d4z0NeckController* _Owner_k__BackingField; // 0x18
        via::motion::Motion* _Motion_k__BackingField; // 0x20
        int32_t _LayerIndex_k__BackingField; // 0x28
        bool _Enabled_k__BackingField; // 0x2c
        char pad_2d[0x3];
    }; // Size: 0x30

    class RayChecker : public chainsaw::AppObjectBase {
    public:
        via::vec3 StartOffset; // 0x10
        char pad_2c[0x4];
        float Radius; // 0x30
        bool _LastHit_k__BackingField; // 0x34
        char pad_35[0x3];
        float _PushHeight_k__BackingField; // 0x38
        char pad_3c[0x4];
        chainsaw::AsyncCastSphere* _Cast_k__BackingField; // 0x40
        bool _Requested_k__BackingField; // 0x48
        char pad_49[0x3];
        int32_t _BaseJointIndex_k__BackingField; // 0x4c
        int32_t _HeightJointIndex_k__BackingField; // 0x50
        char pad_54[0x4];
        via::GameObject* _OwnerGameObject_k__BackingField; // 0x58
        via::motion::Motion* _Motion_k__BackingField; // 0x60
        bool _UseLayer_k__BackingField; // 0x68
        char pad_69[0x7];
    }; // Size: 0x70

    bool _Downed_k__BackingField; // 0x10
    bool _Jacked_k__BackingField; // 0x11
    bool _Grappled_k__BackingField; // 0x12
    bool _RequestEnabled_k__BackingField; // 0x13
    bool _RequestDisabled_k__BackingField; // 0x14
    bool _RequestSeqDisabled_k__BackingField; // 0x15
    char pad_16[0x2];
    chainsaw::Ch1d4z0NeckController::MotionStatus* _MotionInfo_k__BackingField; // 0x18
    chainsaw::Ch1d4z0NeckController::Setting* _Settings_k__BackingField; // 0x20
    chainsaw::Ch1d4z0NeckController::RayChecker* _Ray_k__BackingField; // 0x28
}; // Size: 0x30
#pragma pack(pop)
