#pragma once
#include ".\GmOMUnitBase.hpp"
#include "..\via\GameObjectRef.hpp"
#include ".\AppObjectBase.hpp"
class System::String;
class chainsaw::GmCommunicationPanel;
class chainsaw::MotionJackSupplier;
class chainsaw::ContextID;
class via::GameObject;
class chainsaw::SetFlagSettings;
class chainsaw::PortrayalSettings;
class chainsaw::MotionJackSupplierAutoWalk;
class chainsaw::CommunicationPanelAttachGui;
class chainsaw::CharacterDynamicMotionBankAttacher;
#pragma pack(push, 1)
class chainsaw::GmCommunicationPanel : public chainsaw::GmOMUnitBase {
public:
    class SetFlagTimeSetting : public chainsaw::AppObjectBase {
    public:
        bool _HasDone_k__BackingField; // 0x10
        char pad_11[0x7];
        System::String* _FlagName; // 0x18
        float _TimeSetting; // 0x20
        char pad_24[0x4];
    }; // Size: 0x28

    class SetFlagTimeSetting__ {
    }; // Size: 0x0

    class __c__DisplayClass40_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmCommunicationPanel* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
    }; // Size: 0x20

    chainsaw::PortrayalSettings* _Portrayal; // 0x90
    chainsaw::MotionJackSupplier* _Jack; // 0x98
    float _TimeFromPlay; // 0xa0
    bool _IsWorking; // 0xa4
    char pad_a5[0x3];
    float _MonitorChangeTime; // 0xa8
    bool _IsMonitorChanged; // 0xac
    char pad_ad[0x3];
    chainsaw::GmCommunicationPanel::SetFlagTimeSetting__* _FlagSettings; // 0xb0
    chainsaw::SetFlagSettings* _SetFlag; // 0xb8
    via::GameObjectRef _IconObjectRef; // 0xc0
    via::GameObjectRef _PanelGuiObjectRef; // 0xf0
}; // Size: 0x120
#pragma pack(pop)
