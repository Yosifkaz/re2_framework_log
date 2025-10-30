#pragma once
#include "via\clr\ManagedObject.hpp"
#include "share\AppBehaviorBase.hpp"
#pragma pack(push, 1)
class GlobalService : public share::AppBehaviorBase {
public:
    class Chainsaw : public via::clr::ManagedObject {
    }; // Size: 0x10

    class Share : public via::clr::ManagedObject {
    }; // Size: 0x10

}; // Size: 0x50
#pragma pack(pop)
