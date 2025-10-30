#pragma once
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::BoatKeyConfigData : public chainsaw::AppUserdataBase {
public:
    class KeyConfigParam : public chainsaw::AppObjectBase {
    public:
        bool Enable; // 0x10
        char pad_11[0x3];
        int32_t AccelButton; // 0x14
        int32_t BackButton; // 0x18
        float PushButtonAddRate; // 0x1c
        bool HarpoonEnable; // 0x20
        bool _IsHarpoonOneButton; // 0x21
        char pad_22[0x2];
        int32_t _HarpoonStanceButton; // 0x24
        int32_t _HarpoonThrowingButton; // 0x28
        int32_t _HarpoonOneButton; // 0x2c
        float HarpoonPushTimer; // 0x30
    }; // Size: 0x34

    class KeyConfigButton__ {
    }; // Size: 0x0

    class KeyConfigButton : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::BoatKeyConfigData::KeyConfigParam* _KeyConfigParam; // 0x20
}; // Size: 0x28
#pragma pack(pop)
