#pragma once
#include "..\System\Guid.hpp"
#include ".\AppBehaviorBase.hpp"
class chainsaw::CameraShakeParam;
#pragma pack(push, 1)
class chainsaw::CameraShakeZone : public chainsaw::AppBehaviorBase {
public:
    chainsaw::CameraShakeParam* _ShakeParam; // 0x50
    bool _IsOnce; // 0x58
    char pad_59[0x7];
    System::Guid _OnFlag; // 0x60
    bool _CheckActive; // 0x80
    bool _IsPlayerInside; // 0x81
    bool _ShakeActive; // 0x82
    char pad_83[0xd];
}; // Size: 0x90
#pragma pack(pop)
