#pragma once
#include ".\AppObjectBase.hpp"
class System::Collections::Generic::Dictionary_2_share::CampaignIdentifier_chainsaw::gui::ManualLoadInfo_;
class System::Collections::Generic::Dictionary_2_System::Int32_chainsaw::gui::SaveSlotInfo_;
#pragma pack(push, 1)
class chainsaw::SaveLoadMenuGuiManager : public chainsaw::AppObjectBase {
public:
    class __c {
    }; // Size: 0x0

    System::Collections::Generic::Dictionary_2_share::CampaignIdentifier_chainsaw::gui::ManualLoadInfo_* _ManualLoadInfoTable; // 0x10
    System::Collections::Generic::Dictionary_2_System::Int32_chainsaw::gui::SaveSlotInfo_* _CurrSaveSlotInfoTable; // 0x18
    bool _IsExecSaveInChapterEnd; // 0x20
    bool _IsLastDataLoadContinueData_k__BackingField; // 0x21
    char pad_22[0x2];
    uint32_t _SystemSaveDataVersion_k__BackingField; // 0x24
    uint32_t _SystemSaveDataHash_k__BackingField; // 0x28
    char pad_2c[0x4];
}; // Size: 0x30
#pragma pack(pop)
