#pragma once
#include "..\via\vec2.hpp"
#include "..\via\vec3.hpp"
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
class chainsaw::ValueInterpolater_1_via::Quaternion_;
class chainsaw::ValueInterpolater_1_via::vec3_;
class via::GameObject;
class System::Action;
#pragma pack(push, 1)
class chainsaw::DetailSearchModelOperator : public chainsaw::AppBehaviorBase {
public:
    class Mode__ {
    }; // Size: 0x0

    class Mode : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    bool _isMoveReverseX; // 0x50
    bool _isMoveReverseY; // 0x51
    char pad_52[0x2];
    int32_t _CurrMode_k__BackingField; // 0x54
    via::GameObject* _MoveControlObject; // 0x58
    via::GameObject* _ModelControlObject; // 0x60
    via::GameObject* _InitPostureObject; // 0x68
    via::GameObject* _DispModelObject; // 0x70
    chainsaw::ValueInterpolater_1_via::vec3_* PositionInterpolater; // 0x78
    chainsaw::ValueInterpolater_1_via::Quaternion_* RotationInterpolater; // 0x80
    chainsaw::ValueInterpolater_1_via::vec3_* ScaleInterpolater; // 0x88
    chainsaw::ValueInterpolater_1_via::vec3_* DispModelPositionInterpolater; // 0x90
    chainsaw::ValueInterpolater_1_via::Quaternion_* DispModelRotationInterpolater; // 0x98
    chainsaw::ValueInterpolater_1_via::vec3_* DispModelScaleInterpolater; // 0xa0
    char pad_a8[0x8];
    via::vec2 MoveInput; // 0xb0
    char pad_c8[0x8];
    float ScaleInput; // 0xd0
    char pad_d4[0xc];
    via::vec3 MouseRotateInput; // 0xe0
    char pad_fc[0x4];
    System::Action* onEndInterpolate; // 0x100
    int32_t OptionValue; // 0x108
    int32_t OptionValueMouse; // 0x10c
}; // Size: 0x110
#pragma pack(pop)
