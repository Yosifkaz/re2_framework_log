#pragma once
#include "..\System\Enum.hpp"
#include "..\via\effect\script\EffectShakeCamera.hpp"
#pragma pack(push, 1)
class chainsaw::EffectShakeCameraCustom : public via::effect::script::EffectShakeCamera {
public:
    class CameraTargetType__ {
    }; // Size: 0x0

    class CameraTargetType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t CameraTarget; // 0x160
}; // Size: 0x164
#pragma pack(pop)
