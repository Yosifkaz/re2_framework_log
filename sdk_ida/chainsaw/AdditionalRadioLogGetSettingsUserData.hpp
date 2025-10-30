#pragma once
#include "..\via\clr\ManagedObject.hpp"
#include ".\AppUserdataBase.hpp"
#include ".\ScenarioFlagDefine.hpp"
#pragma pack(push, 1)
class chainsaw::AdditionalRadioLogGetSettingsUserData : public chainsaw::AppUserdataBase {
public:
    class GetSetting : public via::clr::ManagedObject {
    public:
        int32_t LogID; // 0x10
        char pad_14[0x4];
        chainsaw::ScenarioFlagDefine::Flag Flag; // 0x18
    }; // Size: 0x38

    class GetSetting__ {
    }; // Size: 0x0

    chainsaw::AdditionalRadioLogGetSettingsUserData::GetSetting__* _Settings; // 0x20
}; // Size: 0x28
#pragma pack(pop)
