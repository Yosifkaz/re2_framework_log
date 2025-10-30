#pragma once
#include ".\CharacterDamageReactionUserdata.hpp"
#pragma pack(push, 1)
class chainsaw::PlayerDamageReactionUserData : public chainsaw::CharacterDamageReactionUserdata {
public:
    class PlReaction : public chainsaw::CharacterDamageReactionUserdata::Reaction {
    public:
        uint32_t _HeavyTriggerID; // 0x40
        uint32_t _MidleTriggerID; // 0x44
        uint32_t _LightTriggerID; // 0x48
    }; // Size: 0x4c

}; // Size: 0x48
#pragma pack(pop)
