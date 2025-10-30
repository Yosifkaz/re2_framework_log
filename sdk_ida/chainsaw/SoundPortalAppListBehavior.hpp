#pragma once
#include "..\soundlib\SoundPortalListBehavior.hpp"
class System::Collections::Generic::List_1_chainsaw::SoundPortalApp_;
class soundlib::SoundSpatialAudioManager;
#pragma pack(push, 1)
class chainsaw::SoundPortalAppListBehavior : public soundlib::SoundPortalListBehavior {
public:
    System::Collections::Generic::List_1_chainsaw::SoundPortalApp_* _PortalAppList_k__BackingField; // 0x38
    bool _SetPortal; // 0x40
    char pad_41[0x7];
    soundlib::SoundSpatialAudioManager* _SpMgr; // 0x48
}; // Size: 0x50
#pragma pack(pop)
