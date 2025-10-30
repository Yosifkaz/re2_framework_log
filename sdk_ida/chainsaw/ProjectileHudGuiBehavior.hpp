#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Enum.hpp"
#include ".\ChainsawGuiBehaviorBase.hpp"
#include ".\ChainsawGuiCloseParamBase.hpp"
#include ".\ChainsawGuiOpenParamBase.hpp"
class chainsaw::ProjectileHudGuiParamHolder;
class via::GameObject;
class chainsaw::MainCameraController;
#pragma pack(push, 1)
class chainsaw::ProjectileHudGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    }; // Size: 0x10

    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    public:
        via::GameObject* Target; // 0x10
        char pad_18[0x8];
        via::vec3 DrawPosition; // 0x20
        char pad_3c[0x10];
    }; // Size: 0x4c

    class Step__ {
    }; // Size: 0x0

    class Direction__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class Direction : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrStep_k__BackingField; // 0x1e8
    uint32_t CurrTargetDirection; // 0x1ec
    via::vec3 _ProjectionVec_k__BackingField; // 0x1f0
    char pad_20c[0x4];
    float _Dot_k__BackingField; // 0x210
    char pad_214[0xc];
    via::vec3 _Cross_k__BackingField; // 0x220
    char pad_23c[0x4];
    via::vec3 _AdjustedPos_k__BackingField; // 0x240
    char pad_25c[0x4];
    via::GameObject* _TargetObject; // 0x260
    char pad_268[0x8];
    via::vec3 DrawPosition; // 0x270
    char pad_28c[0x4];
    chainsaw::MainCameraController* _TargetCamera; // 0x290
    chainsaw::ProjectileHudGuiParamHolder* _ParamHolder; // 0x298
}; // Size: 0x2a0
#pragma pack(pop)
