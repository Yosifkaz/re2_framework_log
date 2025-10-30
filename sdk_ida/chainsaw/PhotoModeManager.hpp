#pragma once
#include "..\AppSingletonBase.hpp"
class System::Collections::Generic::List_1_chainsaw::PhotoModeDLCFilterUserData_;
class System::Collections::Generic::Dictionary_2_chainsaw::gui::PhotoSettingParam_System::Single_;
class chainsaw::PhotoModeUserData;
class chainsaw::PhotoModeDLCFilterUserData;
class chainsaw::PhotoModeGuiBehavior;
class chainsaw::PhotoModeCameraController;
#pragma pack(push, 1)
class chainsaw::PhotoModeManager : public AppSingletonBase {
public:
    class __c {
    }; // Size: 0x0

    class __c__DisplayClass48_0 {
    public:
        char pad_0[0x10];
        float value; // 0x10
    }; // Size: 0x14

    class __c__DisplayClass49_0 {
    public:
        char pad_0[0x10];
        int32_t no; // 0x10
    }; // Size: 0x14

    class __c__DisplayClass50_0 {
    public:
        char pad_0[0x10];
        int32_t cameraTargetType; // 0x10
    }; // Size: 0x14

    class __c__DisplayClass59_0 {
    public:
        char pad_0[0x10];
        chainsaw::PhotoModeDLCFilterUserData* data; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass60_0 {
    public:
        char pad_0[0x10];
        chainsaw::PhotoModeDLCFilterUserData* data; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass62_0 {
    public:
        char pad_0[0x10];
        int32_t type; // 0x10
    }; // Size: 0x14

    chainsaw::PhotoModeUserData* _SettingUserData_k__BackingField; // 0x10
    System::Collections::Generic::Dictionary_2_chainsaw::gui::PhotoSettingParam_System::Single_* SettingParam; // 0x18
    System::Collections::Generic::Dictionary_2_chainsaw::gui::PhotoSettingParam_System::Single_* DefaultSettingParam; // 0x20
    bool _IsBoot_k__BackingField; // 0x28
    char pad_29[0x3];
    int32_t _StartType_k__BackingField; // 0x2c
    chainsaw::PhotoModeGuiBehavior* _PhotoModeGuiBehavior; // 0x30
    chainsaw::PhotoModeCameraController* _PhotoModeCameraController; // 0x38
    System::Collections::Generic::List_1_chainsaw::PhotoModeDLCFilterUserData_* _AvailableFilter; // 0x40
    bool _IsColorFilterMode_k__BackingField; // 0x48
    char pad_49[0x3];
    int32_t _CurrEffectLayer_k__BackingField; // 0x4c
    int32_t _CurrFilterIndex; // 0x50
    char pad_54[0x4];
}; // Size: 0x58
#pragma pack(pop)
