#pragma once
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
class System::Int32__;
class Rule__;
class chainsaw::PartnerControlAction__;
#pragma pack(push, 1)
class chainsaw::PartnerControlUserData : public chainsaw::AppUserdataBase {
public:
    class Node : public chainsaw::AppObjectBase {
    public:
        int32_t GoalIndex; // 0x10
        int32_t ActionIndex; // 0x14
        System::Int32__* Preconditions; // 0x18
    }; // Size: 0x20

    class Node__ {
    }; // Size: 0x0

    chainsaw::PartnerControlConditions::Rule__* Conditions; // 0x20
    chainsaw::PartnerControlAction__* Actions; // 0x28
    chainsaw::PartnerControlUserData::Node__* Nodes; // 0x30
}; // Size: 0x38
#pragma pack(pop)
