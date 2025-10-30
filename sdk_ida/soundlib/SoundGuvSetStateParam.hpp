#pragma once
#include ".\SoundObjectBase.hpp"
class soundlib::SoundGuvSetState;
#pragma pack(push, 1)
class soundlib::SoundGuvSetStateParam : public soundlib::SoundObjectBase {
public:
    soundlib::SoundGuvSetState* _GuvSetState_k__BackingField; // 0x10
    bool _Matched_k__BackingField; // 0x18
    char pad_19[0x7];
}; // Size: 0x20
#pragma pack(pop)
