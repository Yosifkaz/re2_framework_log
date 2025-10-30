#pragma once
#include "..\soundlib\SoundGameParameterAppParam.hpp"
#include "..\soundlib\SoundGameParameterAppListData.hpp"
class chainsaw::HitController;
class soundlib::SoundGameParameterApp;
class chainsaw::EnemyBodyUpdater;
#pragma pack(push, 1)
class chainsaw::SoundGameParameterApp_Ch1 : public soundlib::SoundGameParameterAppListData {
public:
    class Param_HitController__WwiseDamage : public soundlib::SoundGameParameterAppParam {
    public:
        chainsaw::HitController* _HitController; // 0x18
    }; // Size: 0x20

    class Param_EnemyBodyUpdater__IsDead : public soundlib::SoundGameParameterAppParam {
    public:
        chainsaw::EnemyBodyUpdater* _EnemyBodyUpdater; // 0x18
    }; // Size: 0x20

    soundlib::SoundGameParameterApp* _HitController__WwiseDamage; // 0x20
    soundlib::SoundGameParameterApp* _EnemyBodyUpdater__IsDead; // 0x28
}; // Size: 0x30
#pragma pack(pop)
