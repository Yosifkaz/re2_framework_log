#pragma once
#include ".\BlendRagdollData.hpp"
class chainsaw::BlendRagdollShrinkParameter;
#pragma pack(push, 1)
class chainsaw::ShrinkRagdollData : public chainsaw::BlendRagdollData {
public:
    chainsaw::BlendRagdollShrinkParameter* _Param; // 0x28
}; // Size: 0x30
#pragma pack(pop)
