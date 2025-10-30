#pragma once
#include "..\System\Guid.hpp"
#include "..\System\Enum.hpp"
#include ".\GmLadderBase.hpp"
class chainsaw::GmUprightLadder;
class chainsaw::ContextID;
class via::GameObject;
class chainsaw::GroundAdsorber;
class chainsaw::SequenceTrackUpdater;
class chainsaw::CharacterBodyUpdater;
class chainsaw::GimmickSubCheckInSensor;
#pragma pack(push, 1)
class chainsaw::GmUprightLadder : public chainsaw::GmLadderBase {
public:
    class __c__DisplayClass35_0 {
    public:
        char pad_0[0x10];
        via::GameObject* body; // 0x10
        int32_t sleep; // 0x18
        char pad_1c[0x4];
        chainsaw::GroundAdsorber* ground; // 0x20
        chainsaw::GmUprightLadder* __4__this; // 0x28
        chainsaw::ContextID* user; // 0x30
        chainsaw::SequenceTrackUpdater* seq; // 0x38
        System::Guid seqAwakeColHandle; // 0x40
        chainsaw::CharacterBodyUpdater* bUpdater; // 0x60
        char pad_68[0x8];
    }; // Size: 0x70

    class __c__DisplayClass36_0 {
    public:
        char pad_0[0x10];
        via::GameObject* body; // 0x10
        int32_t sleep; // 0x18
        char pad_1c[0x4];
        chainsaw::GroundAdsorber* ground; // 0x20
        chainsaw::GmUprightLadder* __4__this; // 0x28
        chainsaw::ContextID* user; // 0x30
        chainsaw::SequenceTrackUpdater* seq; // 0x38
        System::Guid seqAwakeColHandle; // 0x40
        chainsaw::CharacterBodyUpdater* bUpdater; // 0x60
        char pad_68[0x8];
    }; // Size: 0x70

    class UserType__ {
    }; // Size: 0x0

    class AddOccupiedCallbackIndex__ {
    }; // Size: 0x0

    class UserType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class AddOccupiedCallbackIndex : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrentUser_k__BackingField; // 0x1d0
    bool _PLRunning; // 0x1d4
    char pad_1d5[0x3];
    chainsaw::GimmickSubCheckInSensor* _CkRun; // 0x1d8
    bool _RequestedJump; // 0x1e0
    char pad_1e1[0x7];
    chainsaw::ContextID* _JumpUser; // 0x1e8
    bool _RequestedStepDown; // 0x1f0
    char pad_1f1[0x7];
    chainsaw::ContextID* _StepDownUser; // 0x1f8
}; // Size: 0x200
#pragma pack(pop)
