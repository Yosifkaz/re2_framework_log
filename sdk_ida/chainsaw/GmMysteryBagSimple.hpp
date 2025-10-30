#pragma once
#include "..\System\Enum.hpp"
#include ".\GmBase.hpp"
class System::String;
class chainsaw::MysteryBagGimmickReactionUpdater;
class via::Joint;
#pragma pack(push, 1)
class chainsaw::GmMysteryBagSimple : public chainsaw::GmBase {
public:
    class DisplayOrder__ {
    }; // Size: 0x0

    class DisplayOrder : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _ModelType; // 0x80
    char pad_84[0x4];
    System::String* _ReactionJointName; // 0x88
    chainsaw::MysteryBagGimmickReactionUpdater* _ReactionUpdater; // 0x90
    via::Joint* _PressMoveJoint; // 0x98
}; // Size: 0xa0
#pragma pack(pop)
