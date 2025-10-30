#pragma once
#include ".\Ch4faBehaviorTreeAction_MFSM_Base.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::Ch4faBehaviorTreeAction_MFSM_SpearControl : public chainsaw::Ch4faBehaviorTreeAction_MFSM_Base {
public:
    class FadeData : public via::clr::ManagedObject {
    public:
        bool _IsFade; // 0x10
        char pad_11[0x3];
        int32_t _FadeSetType; // 0x14
        float _FadeTime; // 0x18
        float _OverrideSequenceFadeTime; // 0x1c
    }; // Size: 0x20

    class FadeSetType__ {
    }; // Size: 0x0

    class FadeSetType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    bool _DoneFadeIn; // 0x78
    bool _DoneFadeOut; // 0x79
    char pad_7a[0x6];
}; // Size: 0x80
#pragma pack(pop)
