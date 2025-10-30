#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Guid.hpp"
#include ".\GmDoorLockBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::SequenceTrackUpdater;
class chainsaw::GmFreezerAuthenticationDevice;
class chainsaw::SetFlagSettings;
class chainsaw::PortrayalSettings;
class chainsaw::InteractTriggerUseItem;
class System::String;
class chainsaw::SoundContainerApp;
class via::gui::Panel;
class chainsaw::InteractTrigger;
class chainsaw::CampaignProcessSettings;
class chainsaw::ItemID__;
class System::Collections::Generic::List_1_via::GameObjectRef_;
class System::Collections::Generic::List_1_chainsaw::GmAutoDoor_;
class chainsaw::IGmPowerSupplySource;
class via::render::Mesh;
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::GmFreezerAuthenticationDevice : public chainsaw::GmDoorLockBase {
public:
    class __c__DisplayClass57_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmFreezerAuthenticationDevice* __4__this; // 0x10
        chainsaw::InteractTrigger* trigger; // 0x18
        chainsaw::InteractTriggerUseItem* tr_useitem; // 0x20
    }; // Size: 0x28

    class DISPState__ {
    }; // Size: 0x0

    class PONState__ {
    }; // Size: 0x0

    class DISPState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class PONState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::String* _MapName; // 0xf0
    chainsaw::PortrayalSettings* _Portray; // 0xf8
    chainsaw::SoundContainerApp* _Snd; // 0x100
    chainsaw::SetFlagSettings* _SetFlagSettings; // 0x108
    chainsaw::CampaignProcessSettings* _Campaign; // 0x110
    chainsaw::ItemID__* _UseItems; // 0x118
    System::Collections::Generic::List_1_via::GameObjectRef_* _DoorObjects; // 0x120
    System::Collections::Generic::List_1_chainsaw::GmAutoDoor_* _AutoDoorList; // 0x128
    via::vec3 offsetPos; // 0x130
    char pad_14c[0x4];
    bool _IsMessage; // 0x150
    char pad_151[0x7];
    chainsaw::IGmPowerSupplySource* _PowerSupplySource; // 0x158
    via::render::Mesh* _Mesh; // 0x160
    float timer; // 0x168
    bool notPower; // 0x16c
    char pad_16d[0x3];
    via::gui::Panel* _DisplayPanel; // 0x170
    via::gui::Panel* _PowerOnPanel; // 0x178
    int32_t _DisplayState; // 0x180
    int32_t _PonState; // 0x184
    chainsaw::SequenceTrackUpdater* _SequenceTrack; // 0x188
    System::Guid _SeqHandle; // 0x190
    System::String* _PrevPanelState; // 0x1b0
    char pad_1b8[0x8];
}; // Size: 0x1c0
#pragma pack(pop)
