#pragma once
#include "..\via\clr\ManagedObject.hpp"
#include "..\via\OBB.hpp"
#include ".\CheckCanCall.hpp"
class chainsaw::CharacterContext;
#pragma pack(push, 1)
class chainsaw::CheckInBox : public chainsaw::CheckCanCall {
public:
    class SpeechRangeData : public via::clr::ManagedObject {
    public:
        via::OBB _SpeechRange; // 0x10
    }; // Size: 0x7c

    class SpeechRangeData__ {
    }; // Size: 0x0

    chainsaw::CheckInBox::SpeechRangeData__* _SpeechRangeList; // 0x10
    chainsaw::CharacterContext* player; // 0x18
    chainsaw::CharacterContext* partner; // 0x20
}; // Size: 0x28
#pragma pack(pop)
