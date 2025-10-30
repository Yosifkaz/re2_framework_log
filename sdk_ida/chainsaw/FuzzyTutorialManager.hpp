#pragma once
#include ".\AppObjectBase.hpp"
class share::MutexObject;
class System::Collections::Generic::Dictionary_2_System::Int32_chainsaw::FuzzyTutorialSingleSetting_;
class System::Collections::Generic::List_1_chainsaw::gui::fuzzytutorial::FuzzyTutorialWorkBase_;
#pragma pack(push, 1)
class chainsaw::FuzzyTutorialManager : public chainsaw::AppObjectBase {
public:
    class __c {
    }; // Size: 0x0

    System::Collections::Generic::Dictionary_2_System::Int32_chainsaw::FuzzyTutorialSingleSetting_* _SettingTable; // 0x10
    System::Collections::Generic::List_1_chainsaw::gui::fuzzytutorial::FuzzyTutorialWorkBase_* _CurrWorkList; // 0x18
    share::MutexObject* _LockObj; // 0x20
    bool _RemoveFlag; // 0x28
    char pad_29[0x7];
}; // Size: 0x30
#pragma pack(pop)
