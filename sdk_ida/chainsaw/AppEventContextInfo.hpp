#pragma once
#include ".\AppEventObjectBase.hpp"
class Identifier;
#pragma pack(push, 1)
class chainsaw::AppEventContextInfo : public chainsaw::AppEventObjectBase {
public:
    chainsaw::AppEventDefine::Identifier* _Identifier; // 0x10
}; // Size: 0x18
#pragma pack(pop)
