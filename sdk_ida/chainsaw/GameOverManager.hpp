#pragma once
#include "..\AppSingletonBase.hpp"
class chainsaw::GameOverMediator;
class chainsaw::ContextID;
#pragma pack(push, 1)
class chainsaw::GameOverManager : public AppSingletonBase {
public:
    chainsaw::GameOverMediator* _Mediator_k__BackingField; // 0x10
    chainsaw::ContextID* _ManagerID_k__BackingField; // 0x18
}; // Size: 0x20
#pragma pack(pop)
