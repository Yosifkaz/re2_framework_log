#pragma once
#include ".\AppObjectBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::PhonemeSequenceChannel;
class chainsaw::PhonemeSequence;
#pragma pack(push, 1)
class chainsaw::PhonemePlayer : public chainsaw::AppObjectBase {
public:
    class ChannelContext : public via::clr::ManagedObject {
    public:
        chainsaw::PhonemeSequenceChannel* Channel; // 0x10
        int32_t KeyframeIndex; // 0x18
        char pad_1c[0x4];
    }; // Size: 0x20

    class ChannelContext__ {
    }; // Size: 0x0

    class Context : public via::clr::ManagedObject {
    public:
        float CurrentTime; // 0x10
        char pad_14[0x4];
        chainsaw::PhonemePlayer::ChannelContext__* ChannelContextList; // 0x18
    }; // Size: 0x20

    int32_t _CurrentPhoneme_k__BackingField; // 0x10
    int32_t _NextPhoneme_k__BackingField; // 0x14
    float _CurrentToNextParam_k__BackingField; // 0x18
    float _CurrentReliability_k__BackingField; // 0x1c
    chainsaw::PhonemeSequence* _Sequence; // 0x20
    chainsaw::PhonemePlayer::Context* _Context; // 0x28
}; // Size: 0x30
#pragma pack(pop)
