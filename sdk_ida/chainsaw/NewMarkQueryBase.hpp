#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::NewMarkQueryBase : public chainsaw::AppObjectBase {
public:
    bool _IsIgnoreChecked; // 0x10
}; // Size: 0x11
#pragma pack(pop)
