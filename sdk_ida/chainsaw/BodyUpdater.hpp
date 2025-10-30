#pragma once
#include ".\AppBehaviorBase.hpp"
class System::Action_2_chainsaw::Context_chainsaw::Context_;
class System::Action;
class chainsaw::Context;
#pragma pack(push, 1)
class chainsaw::BodyUpdater : public chainsaw::AppBehaviorBase {
public:
    chainsaw::Context* _Context_k__BackingField; // 0x50
    System::Action_2_chainsaw::Context_chainsaw::Context_* OnChangeContext; // 0x58
    System::Action* OnUpdate; // 0x60
    System::Action* OnLateUpdate; // 0x68
}; // Size: 0x70
#pragma pack(pop)
