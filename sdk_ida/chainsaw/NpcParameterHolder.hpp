#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::NpcCommonParameter;
#pragma pack(push, 1)
class chainsaw::NpcParameterHolder : public chainsaw::AppBehaviorBase {
public:
    chainsaw::NpcCommonParameter* CommonParameter; // 0x50
}; // Size: 0x58
#pragma pack(pop)
