#pragma once
#include ".\SoundContainerApp.hpp"
class System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::SoundCharacterContainer_;
class System::UInt32__;
class System::Boolean__;
class System::Collections::Generic::List_1_soundlib::SoundManager::RequestInfo_;
class chainsaw::SoundUpdateTimer;
class via::movie::Movie;
#pragma pack(push, 1)
class chainsaw::SoundGuiMovieContainer : public chainsaw::SoundContainerApp {
public:
    class __c {
    }; // Size: 0x0

    bool _NotUpdate_k__BackingField; // 0x150
    bool _PlayAtPlayer; // 0x151
    char pad_152[0x2];
    float _SyncFreqSec; // 0x154
    System::UInt32__* _SyncPointMsecList; // 0x158
    System::Boolean__* _SyncPointList; // 0x160
    uint32_t _SyncThresholdMsec; // 0x168
    bool _Disabled; // 0x16c
    bool _Playing; // 0x16d
    bool _Paused; // 0x16e
    char pad_16f[0x1];
    System::Collections::Generic::List_1_soundlib::SoundManager::RequestInfo_* _PlayingRequestList; // 0x170
    via::movie::Movie* _Movie; // 0x178
    chainsaw::SoundUpdateTimer* _SyncTimer; // 0x180
    System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::SoundCharacterContainer_* _ReqIdContainerDict; // 0x188
}; // Size: 0x190
#pragma pack(pop)
