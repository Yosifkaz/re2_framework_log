#pragma once
#include "..\via\GameObjectRef.hpp"
#include "..\via\vec3.hpp"
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
#include ".\AppObjectBase.hpp"
class System::String;
class via::Joint;
class System::Action_1_chainsaw::WheelController::WheelParam_;
class chainsaw::SoundContainerApp;
#pragma pack(push, 1)
class chainsaw::WheelController : public chainsaw::AppBehaviorBase {
public:
    class SoundParam : public chainsaw::AppObjectBase {
    public:
        System::String* _SoundKey; // 0x10
        bool _IsAngularSpeed; // 0x18
        char pad_19[0x3];
        float _ThresholdA; // 0x1c
        int32_t _CompareTypeA; // 0x20
        float _ThresholdB; // 0x24
        int32_t _CompareTypeB; // 0x28
        bool _IsRangeCompare; // 0x2c
        char pad_2d[0x3];
        uint32_t _SoundHash; // 0x30
        bool _IsStopTriggerOnChanged; // 0x34
        char pad_35[0x3];
    }; // Size: 0x38

    class WheelParam : public chainsaw::AppObjectBase {
    public:
        class __c__DisplayClass53_0 {
        public:
            char pad_0[0x10];
            float currSpeed; // 0x10
            float currAngularSpeed; // 0x14
        }; // Size: 0x18

        via::Joint* _Joint; // 0x10
        float _CurrAngularSpeed; // 0x18
        char pad_1c[0x4];
        via::vec3 _DefaultJointLocalYawPitchRoll; // 0x20
        char pad_3c[0x4];
        chainsaw::SoundContainerApp* _SoundContainer; // 0x40
        System::Action_1_chainsaw::WheelController::WheelParam_* _CustomRotateEvent; // 0x48
        via::GameObjectRef _WheelObjRef; // 0x50
        char pad_80[0x8];
        chainsaw::WheelController::SoundParam__* _SoundParamList; // 0x88
        char pad_90[0x18];
    }; // Size: 0xa8

    class SoundParam__ {
    }; // Size: 0x0

    class WheelParam__ {
    }; // Size: 0x0

    class AxisType__ {
    }; // Size: 0x0

    class AxisType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    float _CurrSpeed; // 0x50
    char pad_54[0x4];
    chainsaw::WheelController::WheelParam__* _WheelList; // 0x58
}; // Size: 0x60
#pragma pack(pop)
