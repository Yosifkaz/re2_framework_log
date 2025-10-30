#pragma once
#include ".\OptionParam.hpp"
#include ".\AppBehaviorBase.hpp"
class System::String;
class System::Collections::Generic::Dictionary_2_System::UInt32_System::Action_;
class System::Collections::Generic::List_1_chainsaw::PortrayalParam_;
class System::Action_1_chainsaw::InteractTriggerUseItem::OptionEndInventory_;
class chainsaw::PortrayalSettings;
class chainsaw::InteractTrigger;
class chainsaw::InteractActionArgs;
class chainsaw::OptionSettings_1_chainsaw::PortrayalSettings::Param_;
class System::Collections::Generic::List_1_chainsaw::PortrayalSettings::Param_;
#pragma pack(push, 1)
class chainsaw::PortrayalSettings : public chainsaw::AppBehaviorBase {
public:
    class Param : public chainsaw::OptionParam {
    public:
        bool CollectChild; // 0x20
        char pad_21[0x7];
        System::String* EndKey; // 0x28
        chainsaw::PortrayalSettings* _Settings; // 0x30
        System::Collections::Generic::List_1_chainsaw::PortrayalParam_* _CalleePlay; // 0x38
        System::Collections::Generic::List_1_chainsaw::PortrayalParam_* _CalleeEnd; // 0x40
        System::Action_1_chainsaw::InteractTriggerUseItem::OptionEndInventory_* _UseItemOnEndJack; // 0x48
    }; // Size: 0x50

    class Param__ {
    }; // Size: 0x0

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass16_0 {
    public:
        char pad_0[0x10];
        uint32_t keyhash; // 0x10
        char pad_14[0x4];
        chainsaw::InteractTrigger* trigger; // 0x18
        chainsaw::InteractActionArgs* args; // 0x20
    }; // Size: 0x28

    class __c__DisplayClass18_0 {
    public:
        char pad_0[0x10];
        uint32_t keyhash; // 0x10
    }; // Size: 0x14

    class __c__DisplayClass19_0 {
    public:
        char pad_0[0x10];
        uint32_t keyhash; // 0x10
    }; // Size: 0x14

    class __c__DisplayClass22_0 {
    public:
        char pad_0[0x10];
        chainsaw::PortrayalSettings* __4__this; // 0x10
        System::String* next; // 0x18
    }; // Size: 0x20

    chainsaw::OptionSettings_1_chainsaw::PortrayalSettings::Param_* _Params; // 0x50
    System::Collections::Generic::List_1_chainsaw::PortrayalSettings::Param_* _Playing; // 0x58
    System::Collections::Generic::Dictionary_2_System::UInt32_System::Action_* _OnStart; // 0x60
    System::Collections::Generic::Dictionary_2_System::UInt32_System::Action_* _OnFinish; // 0x68
    System::Collections::Generic::Dictionary_2_System::UInt32_System::Action_* _Connect; // 0x70
}; // Size: 0x78
#pragma pack(pop)
