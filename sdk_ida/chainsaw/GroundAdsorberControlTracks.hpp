#pragma once
#include ".\AppTracksBase.hpp"
class System::String;
#pragma pack(push, 1)
class chainsaw::GroundAdsorberControlTracks : public chainsaw::AppTracksBase {
public:
    bool _DisabledMotion; // 0x14
    bool _DisabledGravity; // 0x15
    bool _DisabledCheckGround; // 0x16
    bool _DisabledOverwritePosition; // 0x17
    bool _DisabledCharacterController; // 0x18
    char pad_19[0x7];
    System::String* _CharacterControllerDeformKey; // 0x20
    bool _ResetVelocity; // 0x28
    char pad_29[0x7];
}; // Size: 0x30
#pragma pack(pop)
