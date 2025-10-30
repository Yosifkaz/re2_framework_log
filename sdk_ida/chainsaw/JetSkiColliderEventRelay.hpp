#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::GmJetSki;
#pragma pack(push, 1)
class chainsaw::JetSkiColliderEventRelay : public chainsaw::AppBehaviorBase {
public:
    chainsaw::GmJetSki* _JetSki; // 0x50
}; // Size: 0x58
#pragma pack(pop)
