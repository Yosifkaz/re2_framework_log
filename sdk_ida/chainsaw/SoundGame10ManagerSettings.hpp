#pragma once
#include ".\AppUserdataBase.hpp"
class chainsaw::SoundBattleManagerSettings;
class soundlib::SoundStateApp_1_chainsaw::GuiType_;
class via::physics::CollisionFilterResourceHolder;
class chainsaw::SoundHitSwitchListData;
class Settings__;
class chainsaw::SoundMaterialSwitchListData;
class soundlib::SoundStateApp_1_chainsaw::ChapterID_;
class soundlib::SoundStateApp_1_chainsaw::CameraDefine::CameraControlType_;
class chainsaw::SoundSpace__;
#pragma pack(push, 1)
class chainsaw::SoundGame10ManagerSettings : public chainsaw::AppUserdataBase {
public:
    chainsaw::SoundBattleManagerSettings* _BattleManagerSettings; // 0x20
    chainsaw::SoundSuperiorManager::Settings__* _SuperiorSettingsList; // 0x28
    float _KeepAliveTime; // 0x30
    int32_t _MaxDistanceOrderCh1c0; // 0x34
    int32_t _MaxDistanceOrderCh1d3z0; // 0x38
    int32_t _MaxDistanceOrderCh1d6z0; // 0x3c
    int32_t _DefaultSpeakerAngleLRTV; // 0x40
    int32_t _DefaultSpeakerAngleLsRsTV; // 0x44
    int32_t _DefaultSpeakerAngleLbRbTV; // 0x48
    int32_t _DefaultSpeakerAngleLRHeadphone; // 0x4c
    int32_t _DefaultSpeakerAngleLsRsHeadphone; // 0x50
    int32_t _DefaultSpeakerAngleLbRbHeadphone; // 0x54
    int32_t _DefaultSpeakerAngleLRHomeCinema; // 0x58
    int32_t _DefaultSpeakerAngleLsRsHomeCinema; // 0x5c
    int32_t _DefaultSpeakerAngleLbRbHomeCinema; // 0x60
    char pad_64[0x4];
    chainsaw::SoundMaterialSwitchListData* _MaterialSwitchList; // 0x68
    chainsaw::SoundHitSwitchListData* _HitSwitchList; // 0x70
    via::physics::CollisionFilterResourceHolder* _FootContactCollisionFilter; // 0x78
    soundlib::SoundStateApp_1_chainsaw::GuiType_* _StateGuiType; // 0x80
    soundlib::SoundStateApp_1_chainsaw::GuiType_* _StateGuiBgm; // 0x88
    soundlib::SoundStateApp_1_chainsaw::ChapterID_* _StateChapterID; // 0x90
    soundlib::SoundStateApp_1_chainsaw::CameraDefine::CameraControlType_* _StateCameraType; // 0x98
    chainsaw::SoundSpace__* _IgnoreSaveBgmSpaces; // 0xa0
}; // Size: 0xa8
#pragma pack(pop)
