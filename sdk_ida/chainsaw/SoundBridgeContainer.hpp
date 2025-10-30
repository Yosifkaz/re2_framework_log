#pragma once
#include "..\via\vec3.hpp"
#include ".\SoundGimmickContainer.hpp"
#include "..\via\clr\ManagedObject.hpp"
class soundlib::ThresholdTrigger__;
#pragma pack(push, 1)
class chainsaw::SoundBridgeContainer : public chainsaw::SoundGimmickContainer {
public:
    class CreakInfo : public via::clr::ManagedObject {
    public:
        via::vec3 _Position; // 0x10
        float _SwingDistance; // 0x2c
        float _CreakPower; // 0x30
        char pad_34[0xc];
    }; // Size: 0x40

    class CreakInfo__ {
    }; // Size: 0x0

    class __c__DisplayClass5_0 {
    public:
        char pad_0[0x10];
        chainsaw::SoundBridgeContainer::CreakInfo* creakInfo; // 0x10
    }; // Size: 0x18

    chainsaw::SoundBridgeContainer::CreakInfo__* _CreakInfoList; // 0x150
    char pad_158[0x8];
    via::vec3 _SwingPosition; // 0x160
    char pad_17c[0x4];
}; // Size: 0x180
#pragma pack(pop)
