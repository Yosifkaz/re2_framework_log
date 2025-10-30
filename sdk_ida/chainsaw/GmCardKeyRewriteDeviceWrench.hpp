#pragma once
#include "..\via\vec3.hpp"
#include ".\GmBase.hpp"
class via::motion::TreeLayer;
class via::Joint;
class via::GameObject;
class System::Action_1_chainsaw::InteractTriggerUseItem::OptionEndInventory_;
class via::motion::Motion;
class chainsaw::GmCardKeyRewriteDeviceCover;
class chainsaw::SoundContainerApp;
#pragma pack(push, 1)
class chainsaw::GmCardKeyRewriteDeviceWrench : public chainsaw::GmBase {
public:
    float _IntervalTime; // 0x80
    float _IntervalTimer; // 0x84
    via::Joint* _Jnt02; // 0x88
    via::GameObject* _User; // 0x90
    int32_t _ManiRno; // 0x98
    char pad_9c[0x4];
    via::GameObject* _CoverObject; // 0xa0
    chainsaw::GmCardKeyRewriteDeviceCover* _Cover; // 0xa8
    via::motion::TreeLayer* _MotWrench; // 0xb0
    via::motion::Motion* _Motion; // 0xb8
    via::vec3 _InitPos; // 0xc0
    char pad_dc[0x4];
    int32_t _MotionrExpressionID; // 0xe0
    char pad_e4[0x4];
    System::Action_1_chainsaw::InteractTriggerUseItem::OptionEndInventory_* _OnEnd; // 0xe8
    chainsaw::SoundContainerApp* _Snd; // 0xf0
    char pad_f8[0x8];
}; // Size: 0x100
#pragma pack(pop)
