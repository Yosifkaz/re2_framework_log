#pragma once
#include ".\CharacterBodyHitDriver.hpp"
class chainsaw::PlayerBaseContext;
class chainsaw::PlayerBodyUpdater;
class chainsaw::Timer;
class System::Collections::Generic::Dictionary_2_System::UInt32_System::Int32_;
#pragma pack(push, 1)
class chainsaw::PlayerBodyHitDriver : public chainsaw::CharacterBodyHitDriver {
public:
    chainsaw::PlayerBodyUpdater* _Body_k__BackingField; // 0xa0
    chainsaw::PlayerBaseContext* _Context_k__BackingField; // 0xa8
    bool FirstDamageIsFine; // 0xb0
    bool _RequestInvinsible; // 0xb1
    bool _RequestedInvinsible; // 0xb2
    char pad_b3[0x5];
    chainsaw::Timer* _InvinsibleTimer; // 0xb8
    System::Collections::Generic::Dictionary_2_System::UInt32_System::Int32_* ProtectedAttackIds; // 0xc0
}; // Size: 0xc8
#pragma pack(pop)
