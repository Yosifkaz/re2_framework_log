#pragma once
#include "..\AppSingletonBase.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::GmWave;
class chainsaw::GmJetSkiDebri;
class chainsaw::JetSkiDebriBlowAwayParam;
class System::Collections::Generic::List_1_chainsaw::GmJetSki_;
class chainsaw::GmJetSki;
class System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::JetSkiManager::GimmickWaveHolder_;
class System::Collections::Generic::List_1_chainsaw::GmJetSkiDebri_;
class chainsaw::GmWave__;
class System::Collections::Generic::List_1_chainsaw::JetSkiManager::DebriRegisterRequest_;
class System::Collections::Generic::List_1_chainsaw::IGmJetSkiObstacle_;
class System::Collections::Generic::List_1_chainsaw::JetSkiManager::DebriBlowAwayRequest_;
#pragma pack(push, 1)
class chainsaw::JetSkiManager : public AppSingletonBase {
public:
    class GimmickWaveHolder : public chainsaw::AppObjectBase {
    public:
        chainsaw::GmWave* gmWave; // 0x10
        int32_t counter; // 0x18
        char pad_1c[0x4];
    }; // Size: 0x20

    class GimmickWaveHolder__ {
    }; // Size: 0x0

    class DebriRegisterRequest : public chainsaw::AppObjectBase {
    public:
        chainsaw::GmJetSkiDebri* _Debri_k__BackingField; // 0x10
        bool _IsRemove_k__BackingField; // 0x18
        char pad_19[0x7];
    }; // Size: 0x20

    class DebriRegisterRequest__ {
    }; // Size: 0x0

    class DebriBlowAwayRequest : public chainsaw::AppObjectBase {
    public:
        chainsaw::JetSkiDebriBlowAwayParam* _BlowAwayParam_k__BackingField; // 0x10
        float _ElapsedTime_k__BackingField; // 0x18
        char pad_1c[0x4];
    }; // Size: 0x20

    class DebriBlowAwayRequest__ {
    }; // Size: 0x0

    class __c__DisplayClass35_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmJetSki* jetSki; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass39_0 {
    public:
        char pad_0[0x10];
        chainsaw::JetSkiManager::DebriRegisterRequest* req; // 0x10
    }; // Size: 0x18

    chainsaw::GmJetSki* _MainJetSki_k__BackingField; // 0x10
    float _RepeatWaveTimer_k__BackingField; // 0x18
    bool _IsRunning_k__BackingField; // 0x1c
    bool _IsPauseTimerByInteract_k__BackingField; // 0x1d
    char pad_1e[0x2];
    float _DebriUpdateInterval; // 0x20
    char pad_24[0x4];
    System::Collections::Generic::List_1_chainsaw::GmJetSki_* _JetSkis; // 0x28
    System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::JetSkiManager::GimmickWaveHolder_* _GimmickWaves; // 0x30
    chainsaw::GmWave__* _WaveArrayCache; // 0x38
    System::Collections::Generic::List_1_chainsaw::GmJetSkiDebri_* _Debris; // 0x40
    System::Collections::Generic::List_1_chainsaw::JetSkiManager::DebriRegisterRequest_* _DebriRegisterRequests; // 0x48
    System::Collections::Generic::List_1_chainsaw::IGmJetSkiObstacle_* _Obstacles; // 0x50
    System::Collections::Generic::List_1_chainsaw::JetSkiManager::DebriBlowAwayRequest_* _DebriBlowAwayRequests; // 0x58
}; // Size: 0x60
#pragma pack(pop)
