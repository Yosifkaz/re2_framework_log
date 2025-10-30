#pragma once
#include "..\AppObjectBase.hpp"
class chainsaw::TutorialDispEndConditionBase__;
#pragma pack(push, 1)
class chainsaw::gui::TutorialDispEndCondition : public chainsaw::AppObjectBase {
public:
    float _DispTime; // 0x10
    float _FinishDispTime; // 0x14
    chainsaw::TutorialDispEndConditionBase__* _Conditions; // 0x18
}; // Size: 0x20
#pragma pack(pop)
