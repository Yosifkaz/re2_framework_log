#pragma once
#include "..\AppSingletonBase.hpp"
#include "..\System\Enum.hpp"
class share::BootSettingsUserData;
class System::Object;
class share::BootSystem;
class share::SceneFolderController;
class System::Collections::Generic::List_1_share::SceneFolderController_;
class System::Action;
class System::Collections::Generic::List_1_System::Object_;
#pragma pack(push, 1)
class share::BootSystem : public AppSingletonBase {
public:
    class __c {
    }; // Size: 0x0

    class __c__DisplayClass45_0 {
    public:
        char pad_0[0x10];
        share::BootSystem* __4__this; // 0x10
        System::Object* Notifier; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass46_0 {
    public:
        char pad_0[0x10];
        share::BootSystem* __4__this; // 0x10
        System::Object* Notifier; // 0x18
    }; // Size: 0x20

    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    uint32_t CURREENT_APPLICATION_VERSION; // 0x10
    int32_t _CurrentPhase_k__BackingField; // 0x14
    int32_t _CurrentBootType_k__BackingField; // 0x18
    char pad_1c[0x4];
    share::SceneFolderController* RefGameCoreFolder; // 0x20
    System::Collections::Generic::List_1_share::SceneFolderController_* _FolderControllerList_k__BackingField; // 0x28
    System::Action* CallbackOnCompletedActivatingAppResident; // 0x30
    share::BootSettingsUserData* _BootSettingsUserData_k__BackingField; // 0x38
    bool _NeedToApplicationUpdate_k__BackingField; // 0x40
    char pad_41[0x7];
    System::Collections::Generic::List_1_System::Object_* CoreSystemSetupFinishNotifierList; // 0x48
    System::Collections::Generic::List_1_System::Object_* CoreSystemShutdownFinishNotifierList; // 0x50
    bool RequestedReset; // 0x58
    bool _RequestedGC; // 0x59
    char pad_5a[0x2];
    uint32_t _OriginalGlobalCollectionBaseStep; // 0x5c
}; // Size: 0x60
#pragma pack(pop)
