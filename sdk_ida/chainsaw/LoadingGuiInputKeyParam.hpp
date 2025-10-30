#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::LoadingGuiInputKeyParam : public chainsaw::AppObjectBase {
public:
    int64_t _PermitInputKeys; // 0x10
}; // Size: 0x18
#pragma pack(pop)
