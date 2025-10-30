#pragma once
#include ".\SoundBehaviorBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include "..\System\Enum.hpp"
class System::Collections::Generic::HashSet_1_System::Int32_;
class System::Collections::Generic::Queue_1_via::simplewwise::DurationCallbackInfo_;
class soundlib::SoundVibrationDefineInfoListData;
class via::audiorender::VibrationSourceResourceHolder;
class System::Collections::Generic::List_1_soundlib::SoundVibrationManager::VibrationInfo_;
class System::UInt32__;
class soundlib::SoundVibrationManager;
class System::Collections::Generic::List_1_soundlib::SoundVibInfoByWav_;
class System::UInt32___;
class System::Collections::Generic::Queue_1_System::ValueTuple_2_soundlib::SoundVibrationDefineInfoListData_Sys3557338589168894993;
class System::Collections::Generic::List_1_soundlib::SoundVibrationDefinePair_;
class System::Collections::Generic::Queue_1_System::ValueTuple_2_soundlib::SoundVibInfoByWav___System::Boolean__14695981039346656037;
class System::Collections::Generic::List_1_System::UInt32_;
class System::Single__;
#pragma pack(push, 1)
class soundlib::SoundVibrationManager : public soundlib::SoundBehaviorBase {
public:
    class VibrationInfo : public via::clr::ManagedObject {
    public:
        bool IsHD; // 0x10
        bool IsLegacy; // 0x11
        char pad_12[0x2];
        int32_t PadIdx; // 0x14
        uint32_t VibTrgId; // 0x18
        uint32_t ReqId; // 0x1c
        via::audiorender::VibrationSourceResourceHolder* VibAudioSource; // 0x20
        int32_t SideType; // 0x28
        float Volume; // 0x2c
        float DefPowerL; // 0x30
        float DefPowerR; // 0x34
        float DefPowerAverage; // 0x38
        float PowerL; // 0x3c
        float PowerR; // 0x40
        bool Playing; // 0x44
        char pad_45[0x3];
        float LeftTimeSec; // 0x48
        char pad_4c[0x4];
    }; // Size: 0x50

    class VibrationInfo__ {
    }; // Size: 0x0

    class __c__DisplayClass38_0 {
    public:
        char pad_0[0x10];
        soundlib::SoundVibrationManager* __4__this; // 0x10
        uint32_t vibTrgId; // 0x18
        int32_t firstIdx; // 0x1c
        int32_t defCnt; // 0x20
    }; // Size: 0x24

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass36_0 {
    public:
        char pad_0[0x10];
        soundlib::SoundVibrationDefineInfoListData* Data; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass36_1 {
    public:
        char pad_0[0x10];
        int32_t idx; // 0x10
        char pad_14[0x4];
        soundlib::SoundVibrationManager* __4__this; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass36_2 {
    public:
        char pad_0[0x10];
        int32_t padIdx; // 0x10
    }; // Size: 0x14

    class __c__DisplayClass38_1 {
    public:
        char pad_0[0x10];
        soundlib::SoundVibrationManager::VibrationInfo* vibInfo; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass47_0 {
    public:
        char pad_0[0x10];
        uint32_t vibTrgId; // 0x10
    }; // Size: 0x14

    class SideType__ {
    }; // Size: 0x0

    class SideType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    uint32_t _ActivePadBits; // 0x50
    char pad_54[0x4];
    System::UInt32__* _BusIdTbl; // 0x58
    int32_t _MaxHdVibCnt; // 0x60
    char pad_64[0x4];
    via::audiorender::VibrationSourceResourceHolder* _SineWavResourceL; // 0x68
    via::audiorender::VibrationSourceResourceHolder* _SineWavResourceR; // 0x70
    float _MaxContinuousSec; // 0x78
    char pad_7c[0x4];
    System::Collections::Generic::Queue_1_System::ValueTuple_2_soundlib::SoundVibrationDefineInfoListData_Sys3557338589168894993* _VibDefDataQueue; // 0x80
    System::Collections::Generic::List_1_soundlib::SoundVibrationDefinePair_* _VibDefPairList; // 0x88
    System::Collections::Generic::Queue_1_System::ValueTuple_2_soundlib::SoundVibInfoByWav___System::Boolean__14695981039346656037* _SoundVibInfoByWavQueue; // 0x90
    System::Collections::Generic::List_1_soundlib::SoundVibInfoByWav_* _SoundVibInfoByWavList; // 0x98
    System::Collections::Generic::Queue_1_via::simplewwise::DurationCallbackInfo_* _DurationCallbackQueue; // 0xa0
    System::Collections::Generic::List_1_soundlib::SoundVibrationManager::VibrationInfo_* _VibrationInfoList; // 0xa8
    System::Collections::Generic::HashSet_1_System::Int32_* _PlayingPadIdxSet; // 0xb0
    System::Collections::Generic::List_1_System::UInt32_* _StoppedReqIdList; // 0xb8
    uint32_t _LegacyVibratingPad; // 0xc0
    char pad_c4[0x4];
    System::UInt32___* _LegacyVibReqIdList; // 0xc8
    uint32_t _PreviousBits; // 0xd0
    char pad_d4[0x4];
    System::Single__* _ContinuousSec; // 0xd8
}; // Size: 0xe0
#pragma pack(pop)
