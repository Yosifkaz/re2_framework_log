#pragma once
#include ".\AppObjectBase.hpp"
class ApplyParam;
class ApplyParam;
class OpenParam;
class OpenParam;
class ApplyParam;
#pragma pack(push, 1)
class chainsaw::GuiParamMediator : public chainsaw::AppObjectBase {
public:
    chainsaw::GeneralDialogGuiBehavior::OpenParam* _GeneralDialogGuiOpenParam; // 0x10
    chainsaw::KnifeHudGuiBehavior::OpenParam* _KnifeHudGuiOpenParam; // 0x18
    chainsaw::RichTutorialDetailGuiBehavior::ApplyParam* _RichTutorialDetailGuiApplyParam; // 0x20
    chainsaw::RichTutorialListGuiBehavior::ApplyParam* _RichTutorialListGuiApplyParam; // 0x28
    chainsaw::PartnerIconGuiBehavior::ApplyParam* _PartnerIconGuiApplyParam; // 0x30
}; // Size: 0x38
#pragma pack(pop)
