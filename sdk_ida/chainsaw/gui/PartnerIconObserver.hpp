#pragma once
#include ".\GuiObserverBase.hpp"
class chainsaw::PlayerBaseContext;
#pragma pack(push, 1)
class chainsaw::gui::PartnerIconObserver : public chainsaw::gui::GuiObserverBase {
public:
    int32_t _ObserverType_k__BackingField; // 0x30
    char pad_34[0x4];
    chainsaw::PlayerBaseContext* plContext; // 0x38
    chainsaw::PlayerBaseContext* partnerContext; // 0x40
}; // Size: 0x48
#pragma pack(pop)
