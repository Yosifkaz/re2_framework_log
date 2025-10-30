#pragma once
#include ".\AppBehaviorBase.hpp"
class soundlib::SoundTriggerInfoListData;
class soundlib::SoundContainerListData__;
class chainsaw::SoundContainerApp;
#pragma pack(push, 1)
class chainsaw::SoundContainerListRegister : public chainsaw::AppBehaviorBase {
public:
    soundlib::SoundContainerListData__* _ContainerListDataList; // 0x50
    soundlib::SoundTriggerInfoListData* _EmoteVoiceTriggerInfoListData; // 0x58
    uint32_t _Category; // 0x60
    int32_t _Priority; // 0x64
    chainsaw::SoundContainerApp* _Container; // 0x68
}; // Size: 0x70
#pragma pack(pop)
