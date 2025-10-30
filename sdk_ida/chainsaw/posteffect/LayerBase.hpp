#pragma once
#include "..\AppBehaviorBase.hpp"
class chainsaw::posteffect::SetPostEffectParam;
class chainsaw::posteffect::PostEffectController;
#pragma pack(push, 1)
class chainsaw::posteffect::LayerBase : public chainsaw::AppBehaviorBase {
public:
    chainsaw::posteffect::PostEffectController* _PostEffectController; // 0x50
    chainsaw::posteffect::SetPostEffectParam* _RefMasterParam; // 0x58
}; // Size: 0x60
#pragma pack(pop)
