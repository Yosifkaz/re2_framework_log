#pragma once
#include ".\AppBehaviorBase.hpp"
class via::GameObject;
class chainsaw::InteractTrigger;
#pragma pack(push, 1)
class chainsaw::CustomGmGondola : public chainsaw::AppBehaviorBase {
public:
    class __c {
    }; // Size: 0x0

    via::GameObject* _IconPosUseItem; // 0x50
    chainsaw::InteractTrigger* _TriggerUseItem; // 0x58
}; // Size: 0x60
#pragma pack(pop)
