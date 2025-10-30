#pragma once
#include ".\AppBehaviorBase.hpp"
class System::Collections::Generic::List_1_chainsaw::ParamCurveAnimator_;
class chainsaw::GmElevatorButton;
#pragma pack(push, 1)
class chainsaw::CustomGmElevatorButtonHasLight : public chainsaw::AppBehaviorBase {
public:
    chainsaw::GmElevatorButton* _Button; // 0x50
    System::Collections::Generic::List_1_chainsaw::ParamCurveAnimator_* _Animators; // 0x58
    bool _CurLight; // 0x60
    char pad_61[0x7];
}; // Size: 0x68
#pragma pack(pop)
