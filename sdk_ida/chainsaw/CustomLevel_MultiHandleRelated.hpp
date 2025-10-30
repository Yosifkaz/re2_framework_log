#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::ContextID__;
class chainsaw::GimmickContext__;
#pragma pack(push, 1)
class chainsaw::CustomLevel_MultiHandleRelated : public chainsaw::AppBehaviorBase {
public:
    chainsaw::ContextID__* Terrains; // 0x50
    chainsaw::ContextID__* Handles; // 0x58
    chainsaw::GimmickContext__* _HandleContexts; // 0x60
}; // Size: 0x68
#pragma pack(pop)
