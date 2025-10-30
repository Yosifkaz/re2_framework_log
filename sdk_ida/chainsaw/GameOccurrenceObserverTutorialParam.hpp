#pragma once
#include ".\GameOccurrenceObserverSpecifier.hpp"
class chainsaw::gui::TutorialDispSetting;
#pragma pack(push, 1)
class chainsaw::GameOccurrenceObserverTutorialParam : public chainsaw::GameOccurrenceObserverSpecifier::UserParamBase {
public:
    int32_t _TutorialID_k__BackingField; // 0x10
    char pad_14[0x4];
    chainsaw::gui::TutorialDispSetting* _Setting_k__BackingField; // 0x18
}; // Size: 0x20
#pragma pack(pop)
