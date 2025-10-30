#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::ContextID__;
class chainsaw::GimmickContext__;
#pragma pack(push, 1)
class chainsaw::CustomGmBlastFurnaceMultiLever : public chainsaw::AppBehaviorBase {
public:
    chainsaw::ContextID__* Leveres; // 0x50
    chainsaw::GimmickContext__* _LeverContexts; // 0x58
}; // Size: 0x60
#pragma pack(pop)
