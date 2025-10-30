#pragma once
#include "..\via\vec3.hpp"
#include ".\AppObjectBase.hpp"
class via::GameObject;
class System::Collections::Generic::List_1_chainsaw::HearingAttentionArg::HearingInfo_;
#pragma pack(push, 1)
class chainsaw::HearingAttentionArg : public chainsaw::AppObjectBase {
public:
    class HearingInfo : public chainsaw::AppObjectBase {
    public:
        via::vec3 _Position_k__BackingField; // 0x10
        char pad_2c[0x4];
        via::GameObject* _SoundRequestObject_k__BackingField; // 0x30
        float _Volume_k__BackingField; // 0x38
        float _SubVolumePerSec_k__BackingField; // 0x3c
        bool _IsSensitive_k__BackingField; // 0x40
        char pad_41[0xf];
    }; // Size: 0x50

    class HearingInfo__ {
    }; // Size: 0x0

    class __c {
    }; // Size: 0x0

    System::Collections::Generic::List_1_chainsaw::HearingAttentionArg::HearingInfo_* _InfoList_k__BackingField; // 0x10
}; // Size: 0x18
#pragma pack(pop)
