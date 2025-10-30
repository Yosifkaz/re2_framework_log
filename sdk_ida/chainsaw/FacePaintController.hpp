#pragma once
#include "..\System\Guid.hpp"
#include ".\AppBehaviorBase.hpp"
class via::GameObject;
class chainsaw::MotionEventMediator;
#pragma pack(push, 1)
class chainsaw::FacePaintController : public chainsaw::AppBehaviorBase {
public:
    via::GameObject* _TargetObject; // 0x50
    chainsaw::MotionEventMediator* _MotionEventMediator; // 0x58
    System::Guid _ExpressionEventId; // 0x60
}; // Size: 0x80
#pragma pack(pop)
