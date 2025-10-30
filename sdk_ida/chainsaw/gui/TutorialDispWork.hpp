#pragma once
#include "..\..\System\Enum.hpp"
#include ".\TutorialDispWorkBase.hpp"
class chainsaw::PlayerBaseContext;
class chainsaw::gui::TutorialDispSetting;
class chainsaw::gui::TutorialData;
#pragma pack(push, 1)
class chainsaw::gui::TutorialDispWork : public chainsaw::gui::TutorialDispWorkBase {
public:
    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrPhase_k__BackingField; // 0x28
    int32_t TutorialId; // 0x2c
    chainsaw::gui::TutorialDispSetting* Setting; // 0x30
    chainsaw::gui::TutorialData* _TutorialData; // 0x38
    chainsaw::PlayerBaseContext* _TargetContext; // 0x40
    bool _IsCloseType; // 0x48
    char pad_49[0x7];
}; // Size: 0x50
#pragma pack(pop)
