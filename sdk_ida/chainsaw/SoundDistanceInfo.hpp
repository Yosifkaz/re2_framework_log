#pragma once
#include ".\AppObjectBase.hpp"
class chainsaw::SoundMotionSequenceApp;
class System::Type;
class chainsaw::SoundCharacterContainer;
#pragma pack(push, 1)
class chainsaw::SoundDistanceInfo : public chainsaw::AppObjectBase {
public:
    System::Type* _Type_k__BackingField; // 0x10
    bool _Enable_k__BackingField; // 0x18
    char pad_19[0x3];
    float _DistanceToListener_k__BackingField; // 0x1c
    int32_t _DistanceOrder_k__BackingField; // 0x20
    bool _CanTrigger_k__BackingField; // 0x24
    bool _Dead_k__BackingField; // 0x25
    char pad_26[0x2];
    float _DeadElapsedSec_k__BackingField; // 0x28
    char pad_2c[0x4];
    chainsaw::SoundCharacterContainer* _Container_k__BackingField; // 0x30
    chainsaw::SoundMotionSequenceApp* _MotionSeq_k__BackingField; // 0x38
}; // Size: 0x40
#pragma pack(pop)
