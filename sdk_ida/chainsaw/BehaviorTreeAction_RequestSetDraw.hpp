#pragma once
#include "..\System\Nullable_1_System\Boolean_.hpp"
#include ".\BehaviorTreeActionBase.hpp"
#pragma pack(push, 1)
class chainsaw::BehaviorTreeAction_RequestSetDraw : public chainsaw::BehaviorTreeActionBase {
public:
    System::Nullable_1_System::Boolean_ _StartValue; // 0x20
    char pad_32[0x2];
}; // Size: 0x34
#pragma pack(pop)
