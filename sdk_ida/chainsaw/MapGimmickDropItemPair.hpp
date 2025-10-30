#pragma once
#include ".\AppObjectBase.hpp"
class chainsaw::ContextID;
#pragma pack(push, 1)
class chainsaw::MapGimmickDropItemPair : public chainsaw::AppObjectBase {
public:
    chainsaw::ContextID* _Gimmick; // 0x10
    chainsaw::ContextID* _DropItem; // 0x18
}; // Size: 0x20
#pragma pack(pop)
