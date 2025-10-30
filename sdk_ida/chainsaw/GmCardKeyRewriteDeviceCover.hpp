#pragma once
#include "..\via\vec3.hpp"
#include ".\GmBase.hpp"
class via::motion::TreeLayer;
class via::Joint;
class chainsaw::PortrayalSettings;
class via::motion::MotionFsm2;
class chainsaw::GmCardKeyRewriteDevice;
class via::motion::Motion;
class via::render::Mesh;
class chainsaw::SoundContainerApp;
#pragma pack(push, 1)
class chainsaw::GmCardKeyRewriteDeviceCover : public chainsaw::GmBase {
public:
    chainsaw::PortrayalSettings* _Portray; // 0x80
    via::motion::MotionFsm2* _MotFsm; // 0x88
    chainsaw::GmCardKeyRewriteDevice* _Parrent; // 0x90
    via::Joint* _Jnt02; // 0x98
    via::Joint* _Jnt03; // 0xa0
    char pad_a8[0x8];
    via::vec3 _Jnt02Tmp; // 0xb0
    char pad_cc[0x4];
    via::motion::TreeLayer* _TreeLayer; // 0xd0
    via::motion::Motion* _Motion; // 0xd8
    bool _IsMotion; // 0xe0
    char pad_e1[0x7];
    via::render::Mesh* _Mesh; // 0xe8
    chainsaw::SoundContainerApp* _Snd; // 0xf0
    char pad_f8[0x8];
    via::vec3 _BoltTmp; // 0x100
}; // Size: 0x11c
#pragma pack(pop)
