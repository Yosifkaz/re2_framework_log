#pragma once
#include ".\DangerHudBaseGuiBehavior.hpp"
#include ".\ChainsawGuiCloseParamBase.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::DangerContinuousGuiBehavior : public chainsaw::DangerHudBaseGuiBehavior {
public:
    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    }; // Size: 0x10

    class OpenParam : public chainsaw::DangerHudBaseGuiBehavior::OpenBaseParam {
    public:
        float _VitalRateToDanger; // 0x14
    }; // Size: 0x18

    class Step__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrStep_k__BackingField; // 0x208
    char pad_20c[0x4];
    chainsaw::DangerContinuousGuiBehavior::OpenParam* _OpenParam; // 0x210
}; // Size: 0x218
#pragma pack(pop)
