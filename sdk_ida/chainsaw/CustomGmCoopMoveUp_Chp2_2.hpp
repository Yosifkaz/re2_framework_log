#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::CharacterContext;
class chainsaw::CustomGmCoopMoveUp_Chp2_2;
class chainsaw::GmCoopMoveUp;
class chainsaw::ContextID;
class chainsaw::PortrayalSettings;
class via::GameObject;
class chainsaw::MotionJackSupplier;
class chainsaw::ClapperboardSettings;
#pragma pack(push, 1)
class chainsaw::CustomGmCoopMoveUp_Chp2_2 : public chainsaw::AppBehaviorBase {
public:
    class __c__DisplayClass9_0 {
    public:
        char pad_0[0x10];
        chainsaw::CustomGmCoopMoveUp_Chp2_2* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
        char pad_2c[0x4];
        chainsaw::CharacterContext* context; // 0x30
    }; // Size: 0x38

    chainsaw::MotionJackSupplier* _JackSupplier; // 0x50
    chainsaw::ClapperboardSettings* _Clapperboard; // 0x58
    chainsaw::PortrayalSettings* _Portrayal; // 0x60
    chainsaw::GmCoopMoveUp* _Gm; // 0x68
    int32_t _Rno; // 0x70
    bool _EndCamera; // 0x74
    char pad_75[0x3];
}; // Size: 0x78
#pragma pack(pop)
