#pragma once
#include ".\GmBase.hpp"
class chainsaw::PortrayalSettings;
class Param;
class chainsaw::HitController;
class System::Action_1_chainsaw::GmShieldPuzzle_;
#pragma pack(push, 1)
class chainsaw::GmShieldPuzzle : public chainsaw::GmBase {
public:
    class __c {
    }; // Size: 0x0

    chainsaw::PortrayalSettings* _Port; // 0x80
    chainsaw::HitController* _HitCtrl; // 0x88
    chainsaw::EffectsPlaySettings::Param* _OnHitEff; // 0x90
    bool _IsPlaying; // 0x98
    bool _IsHit; // 0x99
    char pad_9a[0x6];
    System::Action_1_chainsaw::GmShieldPuzzle_* OnHit; // 0xa0
}; // Size: 0xa8
#pragma pack(pop)
