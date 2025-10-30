#pragma once
#include "..\..\AppObjectBase.hpp"
#include "..\..\..\System\Enum.hpp"
class chainsaw::AcItemSlotInfoController;
class ResourceHolderKey;
class chainsaw::InventorySaveData;
class chainsaw::AttacheCaseGridController;
class System::Collections::Generic::List_1_chainsaw::AttacheCaseControlBehaviorBase_;
class chainsaw::Cp1021AcRootObjectController_CharacterSelect;
class chainsaw::AcItemSlotControlBehavior;
class chainsaw::AcItemModelController__;
class chainsaw::AttacheCaseController;
class chainsaw::Cp1021AcItemBlindControlBehavior_CharacterSelect;
class System::Collections::Generic::List_1_chainsaw::CsInventoryItem_;
class System::Collections::Generic::Dictionary_2_chainsaw::CampaignInitialSettingKey_System::Collections::Generi15631593627355041871;
#pragma pack(push, 1)
class chainsaw::gui::mainmenu::Cp1021AcController_CharacterSelect : public chainsaw::AppObjectBase {
public:
    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Rno_k__BackingField; // 0x10
    int32_t _Next_k__BackingField; // 0x14
    chainsaw::Cp1021AcRootObjectController_CharacterSelect* _AcRootObjectCtrl_k__BackingField; // 0x18
    chainsaw::AttacheCaseController* _AttacheCaseCtrl_k__BackingField; // 0x20
    chainsaw::AttacheCaseGridController* _AttacheCaseGridCtrl_k__BackingField; // 0x28
    chainsaw::AcItemSlotControlBehavior* _ItemSlotCtrlBehavior_k__BackingField; // 0x30
    chainsaw::AcItemSlotInfoController* _ItemSlotInfoCtrlBehavior_k__BackingField; // 0x38
    chainsaw::AcItemModelController__* _AcItemModelCtrlArray_k__BackingField; // 0x40
    chainsaw::Cp1021AcItemBlindControlBehavior_CharacterSelect* _AcItemBlindCtrlBehavior_k__BackingField; // 0x48
    chainsaw::AttacheCaseResourceManager::ResourceHolderKey* _CurrAcKey_k__BackingField; // 0x50
    int32_t _CurrACSize_k__BackingField; // 0x58
    char pad_5c[0x4];
    System::Collections::Generic::List_1_chainsaw::AttacheCaseControlBehaviorBase_* _ControlBehaviors; // 0x60
    System::Collections::Generic::List_1_chainsaw::CsInventoryItem_* _CurrItemList; // 0x68
    System::Collections::Generic::Dictionary_2_chainsaw::CampaignInitialSettingKey_System::Collections::Generi15631593627355041871* _DictItemList; // 0x70
    chainsaw::InventorySaveData* _InventoryData; // 0x78
    bool _bNeedSetup; // 0x80
    char pad_81[0x3];
    int32_t _LoadingCheckCnt; // 0x84
}; // Size: 0x88
#pragma pack(pop)
