#pragma once
#include ".\AppObjectBase.hpp"
class System::String;
#pragma pack(push, 1)
class chainsaw::EnemyLoopVoiceKeyNameListParam : public chainsaw::AppObjectBase {
public:
    System::String* _KeyName; // 0x10
    float _NextTimer; // 0x18
    char pad_1c[0x4];
}; // Size: 0x20
#pragma pack(pop)
