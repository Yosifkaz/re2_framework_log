#pragma once
#include ".\ConfigurationUnit.hpp"
class chainsaw::NpcCommonParameter;
#pragma pack(push, 1)
class chainsaw::NpcParameterHolderConfiguration : public chainsaw::ConfigurationUnit {
public:
    char pad_11[0x7];
    chainsaw::NpcCommonParameter* CommonParameter; // 0x18
}; // Size: 0x20
#pragma pack(pop)
