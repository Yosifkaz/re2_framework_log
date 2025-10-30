#pragma once
#include "..\AppObjectBase.hpp"
class chainsaw::gui::TutorialDispCondition;
class chainsaw::gui::TutorialDispEndCondition;
class chainsaw::gui::TutorialDispIgnoreCondition;
#pragma pack(push, 1)
class chainsaw::gui::TutorialDispSetting : public chainsaw::AppObjectBase {
public:
    chainsaw::gui::TutorialDispCondition* _DispCondition; // 0x10
    chainsaw::gui::TutorialDispEndCondition* _DispEndCondition; // 0x18
    chainsaw::gui::TutorialDispIgnoreCondition* _DispIgnoreCondition; // 0x20
}; // Size: 0x28
#pragma pack(pop)
