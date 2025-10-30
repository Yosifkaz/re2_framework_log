#pragma once
#include ".\EffectZoneBase.hpp"
#include "..\..\..\System\Enum.hpp"
class System::Collections::Generic::List_1_via::Folder_;
class System::Collections::Generic::List_1_via::effect::script::EnvironmentEffectManager_;
class System::Collections::Generic::List_1_via::effect::script::EffectLoadZone::Status_;
#pragma pack(push, 1)
class via::effect::script::EffectLoadZone : public via::effect::script::EffectZoneBase {
public:
    class Status__ {
    }; // Size: 0x0

    class Status : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    bool _isAnyFolderDeactivated_k__BackingField; // 0x51
    char pad_52[0x6];
    System::Collections::Generic::List_1_via::Folder_* TargetFolders; // 0x58
    System::Collections::Generic::List_1_via::effect::script::EffectLoadZone::Status_* FolderStatus; // 0x60
    System::Collections::Generic::List_1_via::effect::script::EnvironmentEffectManager_* ActivatedEnvEffManagers; // 0x68
    System::Collections::Generic::List_1_via::Folder_* ActivatedFolders; // 0x70
}; // Size: 0x78
#pragma pack(pop)
