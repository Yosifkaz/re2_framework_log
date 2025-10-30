#pragma once
#include ".\AppUserdataBase.hpp"
class System::Collections::Generic::List_1_chainsaw::gui::RichTutorialID_;
class System::Collections::Generic::List_1_chainsaw::RichTutorialSingleSettingData_;
#pragma pack(push, 1)
class chainsaw::RichTutorialSettingUserdata : public chainsaw::AppUserdataBase {
public:
    float _EnableInputTimer; // 0x20
    char pad_24[0x4];
    System::Collections::Generic::List_1_chainsaw::RichTutorialSingleSettingData_* _RichTutorialSettingDataList; // 0x28
    System::Collections::Generic::List_1_chainsaw::gui::RichTutorialID_* _RichTutorialSortIds; // 0x30
    System::Collections::Generic::List_1_chainsaw::gui::RichTutorialID_* _RichTutorialDispIgnoreIds; // 0x38
}; // Size: 0x40
#pragma pack(pop)
