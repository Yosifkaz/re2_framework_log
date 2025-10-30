#pragma once
#include ".\AppObjectBase.hpp"
class System::Action_2_chainsaw::GuiDrawFlagDefinition::DrawOffAttribute_System::Boolean_;
class share::MutexObject;
#pragma pack(push, 1)
class chainsaw::GuiDrawController : public chainsaw::AppObjectBase {
public:
    System::Action_2_chainsaw::GuiDrawFlagDefinition::DrawOffAttribute_System::Boolean_* onStatusChanged; // 0x10
    share::MutexObject* onStatusChangedLock; // 0x18
    uint32_t _CurrDrawOffAttr; // 0x20
    int32_t _OptionHudValue; // 0x24
}; // Size: 0x28
#pragma pack(pop)
