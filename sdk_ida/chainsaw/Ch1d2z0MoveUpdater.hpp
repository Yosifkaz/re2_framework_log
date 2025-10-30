#pragma once
#include "..\via\vec3.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::Ch1d2z0BodyUpdater;
class chainsaw::GmCh1d2z0HedgeJump;
class chainsaw::Ch1d2z0HeadUpdater;
#pragma pack(push, 1)
class chainsaw::Ch1d2z0MoveUpdater : public chainsaw::AppObjectBase {
public:
    class __c {
    }; // Size: 0x0

    chainsaw::Ch1d2z0HeadUpdater* _HeadUpdater_k__BackingField; // 0x10
    chainsaw::Ch1d2z0BodyUpdater* _BodyUpdater_k__BackingField; // 0x18
    chainsaw::GmCh1d2z0HedgeJump* _CurrentHedge_k__BackingField; // 0x20
    char pad_28[0x8];
    via::vec3 _AccessPosition_k__BackingField; // 0x30
    char pad_4c[0x10];
}; // Size: 0x5c
#pragma pack(pop)
