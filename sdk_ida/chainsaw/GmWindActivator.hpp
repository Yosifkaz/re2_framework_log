#pragma once
#include ".\GmBase.hpp"
class via::effect::script::CreatedEffectContainer;
class chainsaw::WindBase;
class via::effect::script::ObjectEffectManager;
class System::Action;
#pragma pack(push, 1)
class chainsaw::GmWindActivator : public chainsaw::GmBase {
public:
    chainsaw::WindBase* _Wind; // 0x80
    via::effect::script::ObjectEffectManager* _Effect; // 0x88
    via::effect::script::CreatedEffectContainer* _EffHandle; // 0x90
    System::Action* _CheckEnd; // 0x98
}; // Size: 0xa0
#pragma pack(pop)
