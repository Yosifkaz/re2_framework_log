#pragma once
#include ".\AppObjectBase.hpp"
class chainsaw::ActionSignGaugeParts;
class chainsaw::ActionSignKnifeParts;
class chainsaw::ActionSignBgParts;
class chainsaw::ActionSignPartsBase__;
class chainsaw::ActionSignTempKnifeParts;
class chainsaw::ActionSignTextParts;
class chainsaw::ActionSignButtonRectParts;
class chainsaw::ActionSignButtonCircleParts;
#pragma pack(push, 1)
class chainsaw::ActionSignPartsControl : public chainsaw::AppObjectBase {
public:
    chainsaw::ActionSignKnifeParts* _KnifeParts_k__BackingField; // 0x10
    chainsaw::ActionSignTextParts* _CenterTextParts_k__BackingField; // 0x18
    chainsaw::ActionSignButtonRectParts* _ButtonRectParts_k__BackingField; // 0x20
    chainsaw::ActionSignButtonCircleParts* _ButtonCircleParts_k__BackingField; // 0x28
    chainsaw::ActionSignGaugeParts* _GaugeParts_k__BackingField; // 0x30
    chainsaw::ActionSignBgParts* _BgParts_k__BackingField; // 0x38
    chainsaw::ActionSignTempKnifeParts* _TempKnifeParts_k__BackingField; // 0x40
    chainsaw::ActionSignPartsBase__* _AllParts_k__BackingField; // 0x48
}; // Size: 0x50
#pragma pack(pop)
