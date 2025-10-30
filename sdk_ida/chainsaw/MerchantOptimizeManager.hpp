#pragma once
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
class chainsaw::MainCameraController;
class chainsaw::GmWeaponMerchant;
#pragma pack(push, 1)
class chainsaw::MerchantOptimizeManager : public chainsaw::AppBehaviorBase {
public:
    class State__ {
    }; // Size: 0x0

    class State : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::MainCameraController* _MainCamera; // 0x50
    bool _IsCameraObjSetupEnd; // 0x58
    char pad_59[0x3];
    float _OptimizeDistance; // 0x5c
    float _OptimizeCameraViewDistance; // 0x60
    int32_t CurrState; // 0x64
    chainsaw::GmWeaponMerchant* _GmWeaponMerchant; // 0x68
}; // Size: 0x70
#pragma pack(pop)
