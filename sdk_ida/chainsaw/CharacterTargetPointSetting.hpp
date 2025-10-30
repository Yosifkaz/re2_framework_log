#pragma once
#include ".\AppObjectBase.hpp"
class System::String;
class chainsaw::FlagConditionStrict;
#pragma pack(push, 1)
class chainsaw::CharacterTargetPointSetting : public chainsaw::AppObjectBase {
public:
    int32_t _TargetPointType; // 0x10
    char pad_14[0x4];
    System::String* _KeyName; // 0x18
    uint32_t _KeyNameHash; // 0x20
    char pad_24[0x4];
    chainsaw::FlagConditionStrict* _ActiveFlag; // 0x28
}; // Size: 0x30
#pragma pack(pop)
