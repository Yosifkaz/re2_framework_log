#pragma once
#include "..\via\vec3.hpp"
#include ".\AppObjectBase.hpp"
#include ".\AppUserdataBase.hpp"
class System::Collections::Generic::List_1_chainsaw::BoatParamData::BoatInfo_;
class System::Collections::Generic::List_1_chainsaw::BoatParamData::WaveInfo_;
class System::String;
class via::AnimationCurve;
class via::userdata::UserVariablesResourceHolder;
class System::Collections::Generic::List_1_chainsaw::BoatParamData::GroundHitInfo_;
class chainsaw::CameraSwitchParam;
class chainsaw::BoatLookAtUserData;
class System::Collections::Generic::List_1_chainsaw::BoatParamData::VehicleCameraUserDataInfo_;
class chainsaw::VehicleCameraUserData;
#pragma pack(push, 1)
class chainsaw::BoatParamData : public chainsaw::AppUserdataBase {
public:
    class BoatInfoBase : public chainsaw::AppObjectBase {
    public:
        float _SpeedMax; // 0x10
        float _RotateMax; // 0x14
        float _RotateRate; // 0x18
        char pad_1c[0x4];
        via::AnimationCurve* _SpeedRotateRateCurve; // 0x20
        float _DriftRate; // 0x28
        float _AcceleRate; // 0x2c
        float _DeceleRate; // 0x30
        char pad_34[0xc];
        via::vec3 _MotorPos; // 0x40
        float _DeceleRate_WallHit; // 0x5c
    }; // Size: 0x60

    class BoatInfo : public chainsaw::AppObjectBase {
    public:
        System::String* Memo; // 0x10
        chainsaw::BoatParamData::BoatInfoBase* Front; // 0x18
        bool IsBack; // 0x20
        char pad_21[0x7];
        chainsaw::BoatParamData::BoatInfoBase* Back; // 0x28
    }; // Size: 0x30

    class BoatInfo__ {
    }; // Size: 0x0

    class GroundHitInfo : public chainsaw::AppObjectBase {
    public:
        bool Enable; // 0x10
        char pad_11[0x3];
        float Radian; // 0x14
        float SpeedRate; // 0x18
        bool MotionPlay; // 0x1c
        bool KnockBack; // 0x1d
        char pad_1e[0x2];
        float DeceleSpeedRate; // 0x20
    }; // Size: 0x24

    class GroundHitInfo__ {
    }; // Size: 0x0

    class BoatParam : public chainsaw::AppObjectBase {
    public:
        System::String* BoatMeshObjectName; // 0x10
        System::String* BoatEngineJointName; // 0x18
        System::String* PropellerJointName; // 0x20
        System::String* RopeJointName; // 0x28
        System::String* PutInJointName; // 0x30
        char pad_38[0x8];
        via::vec3 RideIconPosOffsetL; // 0x40
        char pad_5c[0x4];
        via::vec3 GetOffIconPosOffset; // 0x60
        char pad_7c[0x4];
        System::Collections::Generic::List_1_chainsaw::BoatParamData::GroundHitInfo_* GroundHitInfoList; // 0x80
        chainsaw::BoatLookAtUserData* LookAtUserData; // 0x88
    }; // Size: 0x90

    class WaveRotateCheckPointInfo : public chainsaw::AppObjectBase {
    public:
        via::vec3 Front; // 0x10
        char pad_2c[0x4];
        via::vec3 Left; // 0x30
        char pad_4c[0x10];
    }; // Size: 0x5c

    class ShakeParam : public chainsaw::AppObjectBase {
    public:
        chainsaw::BoatParamData::WaveRotateCheckPointInfo* WaveRotateCheckPoint; // 0x10
        float BoatMoveRotXRate; // 0x18
        float BoatMoveRotZRate; // 0x1c
        float BoatMoveRotZSpeedRate; // 0x20
        float HeightDelayRate; // 0x24
        int32_t ShakeArea; // 0x28
        float ShakeAreaNormalPointRate; // 0x2c
        float ShakeAreaHoldingPointRate; // 0x30
        float ShakeAreaBattlePointRate; // 0x34
        float ShakeAreaReturnPointRate; // 0x38
        float WaveDelayRate; // 0x3c
        float HoppingPeriodSecond; // 0x40
        float HoppingPower; // 0x44
        int32_t HoppingCount; // 0x48
        float HoppingSkyYLimit; // 0x4c
    }; // Size: 0x50

    class OutForceParam : public chainsaw::AppObjectBase {
    public:
        float Gravity; // 0x10
        bool OutForce; // 0x14
        char pad_15[0x3];
    }; // Size: 0x18

    class WaveInfo : public chainsaw::AppObjectBase {
    public:
        bool Enable; // 0x10
        char pad_11[0xf];
        via::vec3 Offset; // 0x20
        char pad_3c[0x4];
    }; // Size: 0x40

    class WaveInfo__ {
    }; // Size: 0x0

    class WaveParam : public chainsaw::AppObjectBase {
    public:
        System::Collections::Generic::List_1_chainsaw::BoatParamData::WaveInfo_* WaveInfoList; // 0x10
    }; // Size: 0x18

    class EffectParam : public chainsaw::AppObjectBase {
    public:
        float FrontHigh; // 0x10
        float FrontMiddle; // 0x14
        float FrontLow; // 0x18
        float Back; // 0x1c
        float SplashSkyY; // 0x20
    }; // Size: 0x24

    class UserVariablesParam : public chainsaw::AppObjectBase {
    public:
        via::userdata::UserVariablesResourceHolder* PlayerUserVariables; // 0x10
        via::userdata::UserVariablesResourceHolder* SearchPlayerUserVariables; // 0x18
        via::userdata::UserVariablesResourceHolder* SearchEnemyUserVariables; // 0x20
        via::userdata::UserVariablesResourceHolder* SearchBoatUserVariables; // 0x28
        via::userdata::UserVariablesResourceHolder* CapsizePlayerUserVariables; // 0x30
        via::userdata::UserVariablesResourceHolder* CapsizeBoatUserVariables; // 0x38
        via::userdata::UserVariablesResourceHolder* CapsizeEnemyUserVariables; // 0x40
        via::userdata::UserVariablesResourceHolder* CrashPlayerUserVariables; // 0x48
        via::userdata::UserVariablesResourceHolder* CrashBoatUserVariables; // 0x50
    }; // Size: 0x58

    class ConvParam : public chainsaw::AppObjectBase {
    public:
        float Cp22_0043_MileageMax; // 0x10
        float Cp22_0043_ReturnPortDist; // 0x14
        bool Cp22_0043_ReturnPortReset; // 0x18
        char pad_19[0x3];
    }; // Size: 0x1c

    class MotionTickParam : public chainsaw::AppObjectBase {
    public:
        float WaveDelayRate; // 0x10
        float GravityDelayRate; // 0x14
    }; // Size: 0x18

    class CameraParam : public chainsaw::AppObjectBase {
    public:
        System::Collections::Generic::List_1_chainsaw::BoatParamData::VehicleCameraUserDataInfo_* VehicleCameraUserDataInfoList; // 0x10
        chainsaw::CameraSwitchParam* CameraSwitchParam_ch1_3_Event; // 0x18
        chainsaw::CameraSwitchParam* CameraSwitchParam_ch2_1; // 0x20
    }; // Size: 0x28

    class VehicleCameraUserDataInfo : public chainsaw::AppObjectBase {
    public:
        int32_t Type; // 0x10
        char pad_14[0x4];
        chainsaw::VehicleCameraUserData* UserData; // 0x18
    }; // Size: 0x20

    class VehicleCameraUserDataInfo__ {
    }; // Size: 0x0

    chainsaw::BoatParamData::BoatParam* _BoatParam; // 0x20
    chainsaw::BoatParamData::ShakeParam* _ShakeParam; // 0x28
    chainsaw::BoatParamData::OutForceParam* _OutForceParam; // 0x30
    chainsaw::BoatParamData::WaveParam* _WaveParam; // 0x38
    chainsaw::BoatParamData::EffectParam* _EffectParam; // 0x40
    chainsaw::BoatParamData::CameraParam* _CameraParam; // 0x48
    chainsaw::BoatParamData::UserVariablesParam* _UserVariablesParam; // 0x50
    chainsaw::BoatParamData::ConvParam* _ConvParam; // 0x58
    chainsaw::BoatParamData::MotionTickParam* _MotionTickParam; // 0x60
}; // Size: 0x68
#pragma pack(pop)
