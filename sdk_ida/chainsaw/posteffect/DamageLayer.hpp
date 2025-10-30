#pragma once
#include ".\LayerBase.hpp"
#include "..\..\System\Enum.hpp"
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::posteffect::DamageLayer : public chainsaw::posteffect::LayerBase {
public:
    class Condition__ {
    }; // Size: 0x0

    class Condition : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    float IdleInterpolateTime; // 0x60
    char pad_64[0x4];
    via::GameObject* _IdleParamGameObject; // 0x68
    via::GameObject* _AshleyCautionParamGameObject; // 0x70
    via::GameObject* _AshleyCautionInParamGameObject; // 0x78
    via::GameObject* _DangerInParamGameObject; // 0x80
    bool _AnimationStartFlag; // 0x88
    char pad_89[0x3];
    float _In_Time; // 0x8c
    int32_t _CurrentCondition; // 0x90
    int32_t _NextCondition; // 0x94
    float _TimeCounter; // 0x98
    char pad_9c[0x4];
}; // Size: 0xa0
#pragma pack(pop)
