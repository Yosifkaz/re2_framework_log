#pragma once
#include ".\SequenceController.hpp"
#pragma pack(push, 1)
class chainsaw::PlayerTrack : public chainsaw::SequenceController::BaseTracks {
public:
    uint32_t _ActiveTrackFlags_k__BackingField; // 0x20
    bool AllBuffer; // 0x24
    bool All; // 0x25
    bool Move; // 0x26
    bool NormalAttackBuffer; // 0x27
    bool NormalAttack; // 0x28
    bool ComboAttackBuffer; // 0x29
    bool ComboAttack; // 0x2a
    bool JumpBuffer; // 0x2b
    bool Jump; // 0x2c
    bool SkillBuffer; // 0x2d
    bool Skill; // 0x2e
    bool EvasionBuffer; // 0x2f
    bool Evasion; // 0x30
    char pad_31[0x3];
    float RotateSpeed; // 0x34
    bool SpecialEvent; // 0x38
    char pad_39[0x3];
}; // Size: 0x3c
#pragma pack(pop)
