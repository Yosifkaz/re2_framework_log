#pragma once
#include "..\via\vec3.hpp"
#include ".\GmBase.hpp"
class chainsaw::CommonCurve;
class chainsaw::GmOptionDoorLock;
class chainsaw::SoundContainerApp;
class via::GameObject;
class chainsaw::PortrayalSettings;
class via::physics::Collider;
#pragma pack(push, 1)
class chainsaw::GmSlideGate : public chainsaw::GmBase {
public:
    via::vec3 _OffsetPosition; // 0x80
    char pad_9c[0x4];
    chainsaw::GmOptionDoorLock* _OptionLock; // 0xa0
    via::GameObject* _Move; // 0xa8
    via::physics::Collider* _ColTerrain; // 0xb0
    chainsaw::PortrayalSettings* _Portrayal; // 0xb8
    chainsaw::SoundContainerApp* _Snd; // 0xc0
    bool _NeedOffset; // 0xc8
    char pad_c9[0x7];
    via::vec3 _MovePosOld; // 0xd0
    char pad_ec[0x4];
    float _MoveCnt; // 0xf0
    char pad_f4[0xc];
}; // Size: 0x100
#pragma pack(pop)
