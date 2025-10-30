#pragma once
#include ".\SoundObjectBase.hpp"
class System::UInt32__;
#pragma pack(push, 1)
class soundlib::SoundGameParameterApp : public soundlib::SoundObjectBase {
public:
    uint32_t _RtpcId; // 0x10
    char pad_14[0x4];
    System::UInt32__* _JointHash; // 0x18
    bool _Global; // 0x20
    bool _SetOnce; // 0x21
    bool _RestrictUpdate; // 0x22
    char pad_23[0x5];
}; // Size: 0x28
#pragma pack(pop)
