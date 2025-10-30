#pragma once
#include ".\AppObjectBase.hpp"
class System::String;
#pragma pack(push, 1)
class chainsaw::EnemyVoiceCtrKeyNameListParam : public chainsaw::AppObjectBase {
public:
    System::String* _KeyName; // 0x10
}; // Size: 0x18
#pragma pack(pop)
