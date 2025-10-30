#pragma once
#include "..\via\Range.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include ".\AppTracksBase.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::EnemyActionSignTrack : public chainsaw::AppTracksBase {
public:
    class EnemyActionSignInfo : public via::clr::ManagedObject {
    public:
        float _Distance; // 0x10
        float _JustDistance; // 0x14
        via::Range _AngleRange; // 0x18
        bool _TargetAngleCheck; // 0x30
        char pad_31[0x3];
        int32_t _SignType; // 0x34
        bool _ActTiming; // 0x38
        bool _JustTiming; // 0x39
        char pad_3a[0x2];
        int32_t _ButtonSetting; // 0x3c
        uint32_t _OptionFlag; // 0x40
    }; // Size: 0x44

    class OptionFlag__ {
    }; // Size: 0x0

    class OptionFlag : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    bool _Enable; // 0x14
    char pad_15[0x3];
    chainsaw::EnemyActionSignTrack::EnemyActionSignInfo* _Info; // 0x18
}; // Size: 0x20
#pragma pack(pop)
