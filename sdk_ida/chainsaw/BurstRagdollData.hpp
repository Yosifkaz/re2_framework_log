#pragma once
#include ".\BlendRagdollData.hpp"
class chainsaw::BlendRagdollBurstParameter;
#pragma pack(push, 1)
class chainsaw::BurstRagdollData : public chainsaw::BlendRagdollData {
public:
    chainsaw::BlendRagdollBurstParameter* _Param; // 0x28
}; // Size: 0x30
#pragma pack(pop)
