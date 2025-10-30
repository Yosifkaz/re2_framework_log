#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::BrowsingSettingBase : public chainsaw::AppObjectBase {
public:
    bool _DisplayOffAfterAccess; // 0x10
}; // Size: 0x11
#pragma pack(pop)
