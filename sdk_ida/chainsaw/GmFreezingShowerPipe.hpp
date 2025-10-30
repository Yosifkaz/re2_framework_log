#pragma once
#include ".\GmBase.hpp"
class chainsaw::HitController;
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::GmFreezingShowerPipe : public chainsaw::GmBase {
public:
    chainsaw::HitController* _HitCtrl; // 0x80
    via::GameObject* _ObjBefore; // 0x88
    via::GameObject* _ObjAfter; // 0x90
}; // Size: 0x98
#pragma pack(pop)
