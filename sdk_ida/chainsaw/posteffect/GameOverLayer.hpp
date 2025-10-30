#pragma once
#include ".\LayerBase.hpp"
#include "..\..\System\Enum.hpp"
class chainsaw::Timer;
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::posteffect::GameOverLayer : public chainsaw::posteffect::LayerBase {
public:
    class Condition__ {
    }; // Size: 0x0

    class Condition : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::GameObject* _DefaultParamGameObject; // 0x60
    via::GameObject* _AshleyKidnappedParamGameObject; // 0x68
    via::GameObject* _WhiteOutPeakParamGameObject; // 0x70
    via::GameObject* _WhiteOutAfterParamGameObject; // 0x78
    bool _AnimationStartFlag; // 0x80
    char pad_81[0x3];
    int32_t _CurrentCondition; // 0x84
    int32_t _NextCondition; // 0x88
    float _WhiteOutTime; // 0x8c
    chainsaw::Timer* _WhiteOutTimer; // 0x90
}; // Size: 0x98
#pragma pack(pop)
