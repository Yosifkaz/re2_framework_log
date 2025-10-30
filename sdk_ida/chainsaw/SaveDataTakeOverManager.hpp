#pragma once
#include "..\AppSingletonBase.hpp"
class share::GameSaveTakeOverArgs;
#pragma pack(push, 1)
class chainsaw::SaveDataTakeOverManager : public AppSingletonBase {
public:
    share::GameSaveTakeOverArgs* _TakeOverParams_k__BackingField; // 0x10
}; // Size: 0x18
#pragma pack(pop)
