#pragma once
#include ".\AppObjectBase.hpp"
class chainsaw::GimmickActorActionDataBase;
#pragma pack(push, 1)
class chainsaw::GimmickActorCha3Action : public chainsaw::AppObjectBase {
public:
    int32_t _Kind; // 0x10
    char pad_14[0x4];
    chainsaw::GimmickActorActionDataBase* _Data; // 0x18
}; // Size: 0x20
#pragma pack(pop)
