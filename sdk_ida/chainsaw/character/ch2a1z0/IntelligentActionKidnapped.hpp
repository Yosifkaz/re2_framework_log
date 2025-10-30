#pragma once
#include "..\..\IntelligentActionBase.hpp"
#include "..\..\..\via\clr\ManagedObject.hpp"
class chainsaw::Timer;
class chainsaw::CharacterContext;
#pragma pack(push, 1)
class chainsaw::character::ch2a1z0::IntelligentActionKidnapped : public chainsaw::IntelligentActionBase {
public:
    class CharacterControllerKey : public via::clr::ManagedObject {
    }; // Size: 0x10

    chainsaw::Timer* _PressOnTimer; // 0x18
    chainsaw::CharacterContext* _JackTarget; // 0x20
    bool isNeedCh1c0JackMotReset; // 0x28
    char pad_29[0x3];
    float kidnapMotionEndInterpolateFlame; // 0x2c
    bool _IsPressFixed; // 0x30
    char pad_31[0x7];
}; // Size: 0x38
#pragma pack(pop)
