#pragma once
#include "..\via\mat4.hpp"
#include ".\GmCoopMoveUp.hpp"
class via::GameObject__;
class chainsaw::CharacterContext;
class chainsaw::ContextID;
class chainsaw::GmCustomNpcCheck__;
class chainsaw::GmCoopHelpJump;
class System::String;
class via::GameObject;
class chainsaw::GimmickSubCheckInSensor;
#pragma pack(push, 1)
class chainsaw::GmCoopHelpJump : public chainsaw::GmCoopMoveUp {
public:
    class __c {
    }; // Size: 0x0

    class __c__DisplayClass22_0 {
    public:
        char pad_0[0x10];
        bool isSideA; // 0x10
        char pad_11[0x7];
        chainsaw::GmCoopHelpJump* __4__this; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass23_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmCoopHelpJump* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
        char pad_2c[0x4];
        System::String* jack; // 0x30
        chainsaw::CharacterContext* context; // 0x38
    }; // Size: 0x40

    class __c__DisplayClass28_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmCoopHelpJump* __4__this; // 0x10
        chainsaw::CharacterContext* context; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
        bool beforeHPFlg; // 0x2c
    }; // Size: 0x2d

    class __c__DisplayClass29_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmCoopHelpJump* __4__this; // 0x10
        chainsaw::CharacterContext* context; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
        bool beforeHPFlg; // 0x2c
    }; // Size: 0x2d

    bool _FirstJump; // 0x138
    char pad_139[0x3];
    int32_t _NpcColID; // 0x13c
    via::mat4 _Inv; // 0x140
    chainsaw::GimmickSubCheckInSensor* _CkRun; // 0x190
    int32_t _IsNpcInCol; // 0x198
    bool _PLRunning; // 0x19c
    char pad_19d[0x3];
}; // Size: 0x1a0
#pragma pack(pop)
