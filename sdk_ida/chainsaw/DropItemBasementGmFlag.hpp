#pragma once
#include ".\DropItemBasementBase.hpp"
class chainsaw::GmBase;
#pragma pack(push, 1)
class chainsaw::DropItemBasementGmFlag : public chainsaw::DropItemBasementBase {
public:
    char pad_5c[0x4];
    chainsaw::GmBase* _GmBase; // 0x60
}; // Size: 0x68
#pragma pack(pop)
