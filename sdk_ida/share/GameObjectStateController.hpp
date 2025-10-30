#pragma once
#include ".\AppBehaviorBase.hpp"
class System::Action_1_System::Boolean_;
class System::Action_1_via::GameObject_;
#pragma pack(push, 1)
class share::GameObjectStateController : public share::AppBehaviorBase {
public:
    uint32_t _StopUpdateLayers_k__BackingField; // 0x50
    uint32_t _StopDrawLayers_k__BackingField; // 0x54
    System::Action_1_System::Boolean_* OnSetUpdateEvent; // 0x58
    System::Action_1_System::Boolean_* OnSetDrawEvent; // 0x60
    System::Action_1_via::GameObject_* OnSetParentEvent; // 0x68
}; // Size: 0x70
#pragma pack(pop)
