#pragma once
#include "..\via\vec3.hpp"
#include ".\ObserverTriggerResultBase.hpp"
#pragma pack(push, 1)
class chainsaw::MoveObserverTriggerResult : public chainsaw::ObserverTriggerResultBase {
public:
    via::vec3 _Dir; // 0x20
}; // Size: 0x3c
#pragma pack(pop)
