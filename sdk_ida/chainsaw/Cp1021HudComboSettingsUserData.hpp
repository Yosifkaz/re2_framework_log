#pragma once
#include "..\via\clr\ManagedObject.hpp"
#include ".\AppUserdataBase.hpp"
class System::String;
class System::Int32__;
#pragma pack(push, 1)
class chainsaw::Cp1021HudComboSettingsUserData : public chainsaw::AppUserdataBase {
public:
    class BlinkParam : public via::clr::ManagedObject {
    public:
        float Time; // 0x10
        char pad_14[0x4];
        System::String* State; // 0x18
    }; // Size: 0x20

    class BlinkParam__ {
    }; // Size: 0x0

    class ComboStateParam : public via::clr::ManagedObject {
    public:
        int32_t Combo; // 0x10
        char pad_14[0x4];
        System::String* StateSuffix; // 0x18
    }; // Size: 0x20

    class ComboStateParam__ {
    }; // Size: 0x0

    chainsaw::Cp1021HudComboSettingsUserData::BlinkParam__* CountBlinkParams; // 0x20
    chainsaw::Cp1021HudComboSettingsUserData::BlinkParam__* TimeBlinkParams; // 0x28
    System::Int32__* RoundNumbers; // 0x30
    chainsaw::Cp1021HudComboSettingsUserData::ComboStateParam__* ComboStateParams; // 0x38
}; // Size: 0x40
#pragma pack(pop)
