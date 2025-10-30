#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::NewMarkRequestBase : public chainsaw::AppObjectBase {
public:
    bool _IsChecked; // 0x10
}; // Size: 0x11
#pragma pack(pop)
