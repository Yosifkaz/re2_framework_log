#pragma once
#include ".\ConfigurationUnit.hpp"
class chainsaw::ThinkScriptUserData;
#pragma pack(push, 1)
class chainsaw::ThinkScriptConfiguration : public chainsaw::ConfigurationUnit {
public:
    char pad_11[0x7];
    chainsaw::ThinkScriptUserData* _UserData; // 0x18
}; // Size: 0x20
#pragma pack(pop)
