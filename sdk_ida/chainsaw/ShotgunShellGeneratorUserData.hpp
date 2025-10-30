#pragma once
#include "..\via\Range.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include ".\ShellGeneratorBaseUserData.hpp"
class chainsaw::ShotgunShellInfoUserData;
#pragma pack(push, 1)
class chainsaw::ShotgunShellGeneratorUserData : public chainsaw::ShellGeneratorBaseUserData {
public:
    class AroundSetting : public via::clr::ManagedObject {
    public:
        class ScatterParam : public via::clr::ManagedObject {
        public:
            via::Range _VerticalScatterDegreeRange; // 0x10
            char pad_28[0x8];
        }; // Size: 0x30

        int32_t _AroundBulletCount; // 0x10
        int32_t _CenterBulletCount; // 0x14
        chainsaw::ShotgunShellGeneratorUserData::AroundSetting::ScatterParam* _CenterScatterParam; // 0x18
        chainsaw::ShotgunShellGeneratorUserData::AroundSetting::ScatterParam* _AroundScatterParam; // 0x20
        float _InnerRadius; // 0x28
        float _OuterRadius; // 0x2c
    }; // Size: 0x30

    chainsaw::ShotgunShellInfoUserData* _CenterShellInfoUserData; // 0x48
    chainsaw::ShotgunShellInfoUserData* _AroundShellInfoUserData; // 0x50
    chainsaw::ShotgunShellGeneratorUserData::AroundSetting* _AroundShellSetting; // 0x58
}; // Size: 0x60
#pragma pack(pop)
