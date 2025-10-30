#pragma once
#include ".\AppBehaviorBase.hpp"
#include ".\AppObjectBase.hpp"
class System::String;
class via::Folder;
class chainsaw::CheckFlagSettings;
#pragma pack(push, 1)
class chainsaw::CustomLevel_SwitchSpecialEyeFilterByFlag : public chainsaw::AppBehaviorBase {
public:
    class SettingParam : public chainsaw::AppObjectBase {
    public:
        int32_t _Priority; // 0x10
        bool _Visible; // 0x14
        char pad_15[0x3];
        uint32_t _CheckKeyHash; // 0x18
    }; // Size: 0x1c

    class SettingParam__ {
    }; // Size: 0x0

    class FolderInfo : public chainsaw::AppObjectBase {
    public:
        System::String* _FolderName; // 0x10
        via::Folder* _Folder; // 0x18
    }; // Size: 0x20

    class FolderInfo__ {
    }; // Size: 0x0

    chainsaw::CustomLevel_SwitchSpecialEyeFilterByFlag::SettingParam__* _SettingParams; // 0x50
    chainsaw::CustomLevel_SwitchSpecialEyeFilterByFlag::FolderInfo__* _FoldersToDisplayWhenFilterEnabled; // 0x58
    chainsaw::CheckFlagSettings* _CheckFlagSettings; // 0x60
    bool _LatestVisible; // 0x68
    char pad_69[0x7];
}; // Size: 0x70
#pragma pack(pop)
