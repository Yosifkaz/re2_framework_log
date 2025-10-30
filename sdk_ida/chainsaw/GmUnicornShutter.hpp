#pragma once
#include ".\GmManualMoveControllerBase.hpp"
class via::GameObject;
class chainsaw::GmOMUnitSwordShutter;
#pragma pack(push, 1)
class chainsaw::GmUnicornShutter : public chainsaw::GmManualMoveControllerBase {
public:
    via::GameObject* _Body; // 0xb8
    chainsaw::GmOMUnitSwordShutter* _Om; // 0xc0
    float _Timer; // 0xc8
    float _OnCameraToEffectTime; // 0xcc
    float _EffectToOpenTime; // 0xd0
    float _OpenEndToOffCameraTime; // 0xd4
}; // Size: 0xd8
#pragma pack(pop)
