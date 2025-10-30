#pragma once
#include "..\..\AppBehaviorBase.hpp"
#include "..\..\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::character::ch4fa::Ch4faAreaBase : public chainsaw::AppBehaviorBase {
public:
    class AreaMethodBase : public chainsaw::AppObjectBase {
    }; // Size: 0x10

    class AreaBase : public chainsaw::character::ch4fa::Ch4faAreaBase::AreaMethodBase {
    }; // Size: 0x10

}; // Size: 0x50
#pragma pack(pop)
