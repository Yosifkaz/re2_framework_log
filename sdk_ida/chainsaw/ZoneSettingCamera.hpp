#pragma once
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
class chainsaw::PlayerCameraOverrideSettingUserData;
#pragma pack(push, 1)
class chainsaw::ZoneSettingCamera : public chainsaw::AppBehaviorBase {
public:
    class ZoneSizeType__ {
    }; // Size: 0x0

    class ZoneSizeType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    uint32_t _Priority; // 0x50
    char pad_54[0x4];
    chainsaw::PlayerCameraOverrideSettingUserData* _UserData; // 0x58
    bool _IsAshleyCameraOverride; // 0x60
    char pad_61[0x3];
    int32_t _ZoneType; // 0x64
}; // Size: 0x68
#pragma pack(pop)
