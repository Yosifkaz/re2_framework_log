#pragma once
#include ".\StoreServiceFlowBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class chainsaw::StoreServiceFlowSteam : public chainsaw::StoreServiceFlowBase {
public:
    class OverlayToStoreFlag : public via::clr::ManagedObject {
    }; // Size: 0x10

    class StoreID : public via::clr::ManagedObject {
    }; // Size: 0x10

}; // Size: 0x40
#pragma pack(pop)
