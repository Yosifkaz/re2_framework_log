#pragma once
#include "..\System\Guid.hpp"
#include ".\Ch1b5z1HeadUpdater.hpp"
class System::String;
class chainsaw::Ch1b5z1HatInheritSettings;
class chainsaw::EnemyVoiceController;
#pragma pack(push, 1)
class chainsaw::Ch1b5z1HeadUpdater_CP11 : public chainsaw::Ch1b5z1HeadUpdater {
public:
    bool DropHat; // 0x478
    char pad_479[0x3];
    float VoiceInterval; // 0x47c
    System::Guid _Conv1st; // 0x480
    System::Guid _Conv3rd; // 0x4a0
    System::String* Conv3rdKey; // 0x4c0
    float VoiceIntervalTimer; // 0x4c8
    bool RequestVoice; // 0x4cc
    char pad_4cd[0x3];
    chainsaw::EnemyVoiceController* _VoiceController_k__BackingField; // 0x4d0
}; // Size: 0x4d8
#pragma pack(pop)
