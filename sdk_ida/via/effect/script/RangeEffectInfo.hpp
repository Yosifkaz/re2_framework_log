#pragma once
#include "..\..\clr\ManagedObject.hpp"
class via::effect::script::EffectID;
class via::effect::script::VFXRangeTrack;
class System::Collections::Generic::List_1_via::effect::script::CreatedEffectContainer_;
#pragma pack(push, 1)
class via::effect::script::RangeEffectInfo : public via::clr::ManagedObject {
public:
    bool IsRequest; // 0x10
    bool IsDelete; // 0x11
    char pad_12[0x2];
    int32_t ContainerId; // 0x14
    via::effect::script::EffectID* Id; // 0x18
    bool StateEndOfMotion; // 0x20
    bool IsMotionLoop; // 0x21
    char pad_22[0x2];
    uint32_t LayerNo; // 0x24
    uint32_t TrackNo; // 0x28
    float IntervalFrame; // 0x2c
    float IntervalFrameCounter; // 0x30
    bool IsRepeatRequest; // 0x34
    char pad_35[0x3];
    via::effect::script::VFXRangeTrack* Track; // 0x38
    System::Collections::Generic::List_1_via::effect::script::CreatedEffectContainer_* ContainerList; // 0x40
    float SearchTarrainDistance; // 0x48
    char pad_4c[0x4];
}; // Size: 0x50
#pragma pack(pop)
