#pragma once
#include "..\via\GameObjectRef.hpp"
#include ".\AppBehaviorBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::GmOptionSleep;
class via::physics::Colliders;
class via::effect::script::ObjectEffectManager;
class chainsaw::PortrayalSettings;
class via::effect::script::CreatedEffectContainer;
class chainsaw::HitController;
#pragma pack(push, 1)
class chainsaw::CustomGmIntersiceHighVoltGen : public chainsaw::AppBehaviorBase {
public:
    class State__ {
    }; // Size: 0x0

    class State : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::GameObjectRef _AttackObjectRef; // 0x50
    via::effect::script::ObjectEffectManager* _ObjEffMng; // 0x80
    via::effect::script::CreatedEffectContainer* _CurrentEffect; // 0x88
    via::physics::Colliders* _AttackColliders; // 0x90
    chainsaw::HitController* _HitCtrl; // 0x98
}; // Size: 0xa0
#pragma pack(pop)
