#pragma once
#include ".\SoundGimmickPortal.hpp"
#include "..\via\clr\ManagedObject.hpp"
class via::GameObject;
class chainsaw::GmWindow;
class chainsaw::SoundContainerApp;
#pragma pack(push, 1)
class chainsaw::SoundWindowPortal : public chainsaw::SoundGimmickPortal {
public:
    class ObsOclSettings : public via::clr::ManagedObject {
    public:
        int32_t _BrokenGlassCnt; // 0x10
        float _ObsValue; // 0x14
        float _OclValue; // 0x18
    }; // Size: 0x1c

    class ObsOclSettings__ {
    }; // Size: 0x0

    bool _IsBroken; // 0x80
    char pad_81[0x3];
    int32_t _MaxGlassCnt; // 0x84
    int32_t __BrokenGlassCnt_k__BackingField; // 0x88
    char pad_8c[0x4];
    chainsaw::SoundWindowPortal::ObsOclSettings__* _ObsOclSettingsList; // 0x90
    uint32_t _RattlingTriggerId; // 0x98
    float _RattlingDistance; // 0x9c
    bool _PlayingRattling; // 0xa0
    char pad_a1[0x7];
    via::GameObject* _RattlingObject; // 0xa8
    float _LastDistBack; // 0xb0
    float _LastDistFront; // 0xb4
    chainsaw::GmWindow* _Window; // 0xb8
    chainsaw::SoundContainerApp* _Container; // 0xc0
}; // Size: 0xc8
#pragma pack(pop)
