#pragma once
#include ".\AppBehaviorBase.hpp"
class soundlib::SoundTargetOperationTriggerListBehavior;
class chainsaw::GuiWwisePropertyBehavior;
#pragma pack(push, 1)
class chainsaw::GuiSoundRegister : public chainsaw::AppBehaviorBase {
public:
    soundlib::SoundTargetOperationTriggerListBehavior* _TargetOperationTrigger; // 0x50
    chainsaw::GuiWwisePropertyBehavior* _PropertyBehavior; // 0x58
}; // Size: 0x60
#pragma pack(pop)
