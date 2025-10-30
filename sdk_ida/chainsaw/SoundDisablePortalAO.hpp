#pragma once
#include "..\System\Guid.hpp"
#include ".\AppBehaviorBase.hpp"
class chainsaw::SoundSpatialAudioManagerApp;
class chainsaw::SoundPortalApp;
class chainsaw::GmBase;
#pragma pack(push, 1)
class chainsaw::SoundDisablePortalAO : public chainsaw::AppBehaviorBase {
public:
    chainsaw::SoundPortalApp* _Portal; // 0x50
    System::Guid _DisableFlag; // 0x58
    chainsaw::GmBase* _GmBase; // 0x78
}; // Size: 0x80
#pragma pack(pop)
