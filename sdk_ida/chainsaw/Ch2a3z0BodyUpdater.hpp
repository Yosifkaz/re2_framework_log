#pragma once
#include ".\PartnerBodyUpdater.hpp"
class chainsaw::Ch2a3z0BodyUpdater;
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::Ch2a3z0BodyUpdater : public chainsaw::PartnerBodyUpdater {
public:
    class __c__DisplayClass4_0 {
    public:
        char pad_0[0x10];
        chainsaw::Ch2a3z0BodyUpdater* __4__this; // 0x10
        via::GameObject* bagObj; // 0x18
    }; // Size: 0x20

    via::GameObject* HoldItem; // 0x508
}; // Size: 0x510
#pragma pack(pop)
