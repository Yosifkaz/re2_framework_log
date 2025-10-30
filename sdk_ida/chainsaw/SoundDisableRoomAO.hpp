#pragma once
#include "..\System\Guid.hpp"
#include ".\AppBehaviorBase.hpp"
class chainsaw::SoundRoomApp;
class chainsaw::SoundSpatialAudioManagerApp;
class chainsaw::GmBase;
#pragma pack(push, 1)
class chainsaw::SoundDisableRoomAO : public chainsaw::AppBehaviorBase {
public:
    chainsaw::SoundRoomApp* _Room; // 0x50
    System::Guid _DisableFlag; // 0x58
    chainsaw::GmBase* _GmBase; // 0x78
    int32_t _SkipFrame; // 0x80
    char pad_84[0x4];
}; // Size: 0x88
#pragma pack(pop)
