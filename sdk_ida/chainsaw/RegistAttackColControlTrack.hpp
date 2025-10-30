#pragma once
#include ".\AppTracksBase.hpp"
class System::String;
#pragma pack(push, 1)
class chainsaw::RegistAttackColControlTrack : public chainsaw::AppTracksBase {
public:
    char pad_14[0x4];
    System::String* _KeyName; // 0x18
    uint32_t _KeyNameHash; // 0x20
    bool _Enabled; // 0x24
    char pad_25[0x3];
}; // Size: 0x28
#pragma pack(pop)
