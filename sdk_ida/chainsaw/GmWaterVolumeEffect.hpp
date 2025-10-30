#pragma once
#include ".\GmCameraBase.hpp"
#include "..\via\GameObjectRef.hpp"
class chainsaw::ObjectHideSettings_CP11;
class via::timeline::Timeline;
class chainsaw::GmWaterVolumeEffect;
class chainsaw::PlayerBaseContext;
class chainsaw::PortrayalSettings;
class via::GameObject;
class CameraBase;
class chainsaw::ClapperboardSettings;
#pragma pack(push, 1)
class chainsaw::GmWaterVolumeEffect : public chainsaw::GmCameraBase {
public:
    class __c__DisplayClass13_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmWaterVolumeEffect* __4__this; // 0x10
        chainsaw::PlayerBaseContext* context; // 0x18
        via::GameObject* body; // 0x20
    }; // Size: 0x28

    via::GameObjectRef _TimelineObj; // 0x130
    chainsaw::ObjectHideSettings_CP11* _ObjectHide; // 0x160
}; // Size: 0x168
#pragma pack(pop)
