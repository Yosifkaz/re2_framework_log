#pragma once
#include ".\SoundBehaviorBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class soundlib::SoundContainer;
class soundlib::SoundVibrationManager;
class soundlib::SoundVibInfoListDataBase__;
class System::Collections::Generic::List_1_soundlib::SoundVibInfoBase_;
class System::Collections::Generic::Dictionary_2_System::UInt32_soundlib::SoundVibInfoByTrigger_;
#pragma pack(push, 1)
class soundlib::SoundVibrationBehavior : public soundlib::SoundBehaviorBase {
public:
    class Option : public via::clr::ManagedObject {
    public:
        uint32_t TargetPadMask; // 0x10
        int32_t Side; // 0x14
        float Power; // 0x18
    }; // Size: 0x1c

    class __c {
    }; // Size: 0x0

    soundlib::SoundVibrationManager* _VibrationManager; // 0x50
    soundlib::SoundContainer* _Container; // 0x58
    soundlib::SoundVibInfoListDataBase__* _AssetList; // 0x60
    int32_t _WavIdAssetCount; // 0x68
    char pad_6c[0x4];
    System::Collections::Generic::List_1_soundlib::SoundVibInfoBase_* _TriggerInfoList; // 0x70
    System::Collections::Generic::Dictionary_2_System::UInt32_soundlib::SoundVibInfoByTrigger_* _ByTrgDict; // 0x78
}; // Size: 0x80
#pragma pack(pop)
