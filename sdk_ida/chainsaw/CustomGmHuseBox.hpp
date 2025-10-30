#pragma once
#include ".\AppBehaviorBase.hpp"
class via::effect::script::ObjectEffectManager;
class chainsaw::GmUseItem;
class via::effect::script::CreatedEffectContainer;
#pragma pack(push, 1)
class chainsaw::CustomGmHuseBox : public chainsaw::AppBehaviorBase {
public:
    chainsaw::GmUseItem* _Gm; // 0x50
    via::effect::script::ObjectEffectManager* _Effect; // 0x58
    via::effect::script::CreatedEffectContainer* _EffCont; // 0x60
}; // Size: 0x68
#pragma pack(pop)
