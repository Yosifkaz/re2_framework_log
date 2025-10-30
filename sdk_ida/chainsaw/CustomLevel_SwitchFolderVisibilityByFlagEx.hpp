#pragma once
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
#include ".\AppObjectBase.hpp"
class System::Collections::Generic::List_1_chainsaw::CustomLevel_SwitchFolderVisibilityByFlagEx::Target_;
class System::Collections::Generic::List_1_chainsaw::CustomLevel_SwitchFolderVisibilityByFlagEx::SettingParam_;
class System::String;
class via::Folder;
class System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::CustomLevel_SwitchFolderVisibilityByF14098058873570944590;
class chainsaw::CheckFlagSettings;
#pragma pack(push, 1)
class chainsaw::CustomLevel_SwitchFolderVisibilityByFlagEx : public chainsaw::AppBehaviorBase {
public:
    class Target__ {
    }; // Size: 0x0

    class SettingParam : public chainsaw::AppObjectBase {
    public:
        int32_t _Priority; // 0x10
        char pad_14[0x4];
        chainsaw::CustomLevel_SwitchFolderVisibilityByFlagEx::FolderControl__* _FolderControls; // 0x18
        uint32_t _CheckKeyHash; // 0x20
        char pad_24[0x4];
    }; // Size: 0x28

    class SettingParam__ {
    }; // Size: 0x0

    class FolderControl : public chainsaw::AppObjectBase {
    public:
        bool _Visible; // 0x10
        bool _Update; // 0x11
        char pad_12[0x6];
        System::String* _FolderName; // 0x18
        uint32_t _FolderNameHash; // 0x20
        char pad_24[0x4];
    }; // Size: 0x28

    class Work : public chainsaw::AppObjectBase {
    public:
        System::String* _FolderName_k__BackingField; // 0x10
        uint32_t _FolderNameHash_k__BackingField; // 0x18
        char pad_1c[0x4];
        via::Folder* _Folder_k__BackingField; // 0x20
        System::Collections::Generic::List_1_chainsaw::CustomLevel_SwitchFolderVisibilityByFlagEx::SettingParam_* _Params_k__BackingField; // 0x28
    }; // Size: 0x30

    class Work__ {
    }; // Size: 0x0

    class FolderControl__ {
    }; // Size: 0x0

    class Target : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::CustomLevel_SwitchFolderVisibilityByFlagEx::SettingParam__* _SettingParams; // 0x50
    System::Collections::Generic::List_1_chainsaw::CustomLevel_SwitchFolderVisibilityByFlagEx::Target_* _ForceOffTargetList; // 0x58
    System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::CustomLevel_SwitchFolderVisibilityByF14098058873570944590* _Works; // 0x60
    chainsaw::CheckFlagSettings* _CheckFlagSettings; // 0x68
}; // Size: 0x70
#pragma pack(pop)
