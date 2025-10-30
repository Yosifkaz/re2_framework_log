#pragma once
#include "..\AppSingletonBase.hpp"
class System::Collections::Generic::Dictionary_2_chainsaw::AcBehaviorType_chainsaw::AttacheCaseControlBehaviorB10386564647621489093;
class chainsaw::AttacheCaseGuiDataHolder;
class chainsaw::AttacheCaseResourceManager;
class System::Collections::Generic::Dictionary_2_chainsaw::ItemID_chainsaw::AttacheCaseSkinParamData_;
class System::Collections::Generic::Dictionary_2_chainsaw::CharacterKindID_chainsaw::ItemID_;
class chainsaw::AttacheCaseSetupController;
class System::Collections::Generic::Dictionary_2_System::Guid_chainsaw::AcItemModelController_;
class System::Collections::Generic::List_1_chainsaw::AttacheCaseLightControllerBase_;
class System::Action_2_chainsaw::ItemID_chainsaw::ItemID_;
class chainsaw::AcBehaviorType__;
#pragma pack(push, 1)
class chainsaw::AttacheCaseManager : public AppSingletonBase {
public:
    chainsaw::AttacheCaseResourceManager* _AttacheCaseResourceManager_k__BackingField; // 0x10
    chainsaw::AttacheCaseSetupController* _AcSetupController_k__BackingField; // 0x18
    chainsaw::AttacheCaseGuiDataHolder* _AttacheCaseGuiDataHolder_k__BackingField; // 0x20
    System::Collections::Generic::Dictionary_2_System::Guid_chainsaw::AcItemModelController_* _ControllerTable; // 0x28
    System::Collections::Generic::Dictionary_2_chainsaw::AcBehaviorType_chainsaw::AttacheCaseControlBehaviorB10386564647621489093* _AcControlBehaviorTable; // 0x30
    System::Collections::Generic::List_1_chainsaw::AttacheCaseLightControllerBase_* _LightControllerList; // 0x38
    System::Collections::Generic::Dictionary_2_chainsaw::ItemID_chainsaw::AttacheCaseSkinParamData_* _SkinParamTable; // 0x40
    System::Collections::Generic::Dictionary_2_chainsaw::CharacterKindID_chainsaw::ItemID_* _CurrSkinTable; // 0x48
    System::Action_2_chainsaw::ItemID_chainsaw::ItemID_* OnSkinChangedItemId; // 0x50
    chainsaw::AcBehaviorType__* _CheckAcBehaviorTypes; // 0x58
    uint32_t _GameSaveDataVersion_k__BackingField; // 0x60
    uint32_t _GameSaveDataHash_k__BackingField; // 0x64
}; // Size: 0x68
#pragma pack(pop)
