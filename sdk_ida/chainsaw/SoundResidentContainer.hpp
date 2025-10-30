#pragma once
#include ".\SoundGlobalContainer.hpp"
class share::PrefabController;
class via::Folder;
class share::PrefabController__;
class System::Collections::Generic::Dictionary_2_System::UInt32_System::Collections::Generic::List_1_soundlib::Sou13631839072111955076;
#pragma pack(push, 1)
class chainsaw::SoundResidentContainer : public chainsaw::SoundGlobalContainer {
public:
    uint32_t _RtpcClearData; // 0x150
    bool _PlayingRealTimeTimeline_k__BackingField; // 0x154
    char pad_155[0x3];
    via::Folder* _IngameFolder; // 0x158
    share::PrefabController__* _PrefabControllers; // 0x160
    share::PrefabController* _ConvContainerPrefabControler; // 0x168
    System::Collections::Generic::Dictionary_2_System::UInt32_System::Collections::Generic::List_1_soundlib::Sou13631839072111955076* _ResidualResourceDict; // 0x170
    float _StaffrollBgmLengthMsec; // 0x178
    uint32_t _StaffrollReqId; // 0x17c
}; // Size: 0x180
#pragma pack(pop)
