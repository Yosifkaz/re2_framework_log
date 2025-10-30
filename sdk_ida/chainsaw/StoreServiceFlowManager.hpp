#pragma once
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::StoreServiceFlowBase;
#pragma pack(push, 1)
class chainsaw::StoreServiceFlowManager : public via::clr::ManagedObject {
public:
    chainsaw::StoreServiceFlowBase* StoreServiceFlow; // 0x10
}; // Size: 0x18
#pragma pack(pop)
