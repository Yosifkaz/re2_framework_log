#pragma once
#include ".\BehaviorTreeAction_MFSM_VehicleSyncJackState.hpp"
class chainsaw::BoatCrewPL;
class chainsaw::GmBoat;
#pragma pack(push, 1)
class chainsaw::BehaviorTreeAction_MFSM_BoatSyncJackState : public chainsaw::BehaviorTreeAction_MFSM_VehicleSyncJackState {
public:
    bool _HarpoonHoldSkip; // 0x70
    char pad_71[0x7];
    chainsaw::GmBoat* _GmBoat; // 0x78
    chainsaw::BoatCrewPL* _CrewPL; // 0x80
}; // Size: 0x88
#pragma pack(pop)
