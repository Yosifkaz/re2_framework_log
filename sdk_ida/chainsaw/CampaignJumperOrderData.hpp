#pragma once
#include ".\AppObjectBase.hpp"
class System::String;
class Order;
#pragma pack(push, 1)
class chainsaw::CampaignJumperOrderData : public chainsaw::AppObjectBase {
public:
    System::String* Key; // 0x10
    chainsaw::CampaignJumper::Order* Order; // 0x18
}; // Size: 0x20
#pragma pack(pop)
