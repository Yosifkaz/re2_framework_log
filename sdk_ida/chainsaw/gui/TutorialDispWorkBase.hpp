#pragma once
#include "..\AppObjectBase.hpp"
class chainsaw::TutorialGuiControlBehavior;
#pragma pack(push, 1)
class chainsaw::gui::TutorialDispWorkBase : public chainsaw::AppObjectBase {
public:
    float _RemainingDispTime_k__BackingField; // 0x10
    float _OffDispTime_k__BackingField; // 0x14
    bool _IsStarted_k__BackingField; // 0x18
    bool _IsForceEnd_k__BackingField; // 0x19
    bool _IsExecuteDelete_k__BackingField; // 0x1a
    char pad_1b[0x5];
    chainsaw::TutorialGuiControlBehavior* _GuiController_k__BackingField; // 0x20
}; // Size: 0x28
#pragma pack(pop)
