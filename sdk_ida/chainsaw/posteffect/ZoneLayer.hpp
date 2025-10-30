#pragma once
#include ".\LayerBase.hpp"
class System::Action;
class chainsaw::posteffect::SetPostEffectParam;
class System::Collections::Generic::List_1_chainsaw::posteffect::SetPostEffectParam_;
#pragma pack(push, 1)
class chainsaw::posteffect::ZoneLayer : public chainsaw::posteffect::LayerBase {
public:
    System::Action* _onChangeAction_k__BackingField; // 0x60
    chainsaw::posteffect::SetPostEffectParam* _RefCurrentParam; // 0x68
    System::Collections::Generic::List_1_chainsaw::posteffect::SetPostEffectParam_* _RefCandidateParamList; // 0x70
    bool _AnimationStartFlag; // 0x78
    char pad_79[0x7];
}; // Size: 0x80
#pragma pack(pop)
