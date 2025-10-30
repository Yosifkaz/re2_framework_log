#pragma once
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
class System::Collections::Generic::List_1_chainsaw::gui::RichTutorialID_;
#pragma pack(push, 1)
class chainsaw::CustomLevel_LoadRichTutorial : public chainsaw::AppBehaviorBase {
public:
    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::Collections::Generic::List_1_chainsaw::gui::RichTutorialID_* _TutorialIDs; // 0x50
    int32_t _IsTargetInArea; // 0x58
    int32_t _Phase; // 0x5c
}; // Size: 0x60
#pragma pack(pop)
