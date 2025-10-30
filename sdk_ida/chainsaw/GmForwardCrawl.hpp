#pragma once
#include "..\via\mat4.hpp"
#include "..\System\Enum.hpp"
#include ".\GmOMUnitBase.hpp"
class chainsaw::GmForwardCrawl;
class chainsaw::ContextID;
class via::GameObject;
class chainsaw::PlayerBaseContext;
class via::vec3__;
class chainsaw::GmOptionSleep;
class chainsaw::MotionJackSupplier;
class System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::MotionJackSupplierHelper_;
#pragma pack(push, 1)
class chainsaw::GmForwardCrawl : public chainsaw::GmOMUnitBase {
public:
    class __c__DisplayClass24_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmForwardCrawl* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
        char pad_2c[0x4];
        chainsaw::PlayerBaseContext* pc; // 0x30
    }; // Size: 0x38

    class HelperParam__ {
    }; // Size: 0x0

    class HelperParam : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    float _Distance; // 0x90
    bool _NoBackward; // 0x94
    char pad_95[0x3];
    float _IconHeight; // 0x98
    bool _NeedCrouch; // 0x9c
    char pad_9d[0x3];
    chainsaw::MotionJackSupplier* _JackSupplier; // 0xa0
    System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::MotionJackSupplierHelper_* _JackHelper; // 0xa8
    chainsaw::GmOptionSleep* _OptionSleep; // 0xb0
    chainsaw::ContextID* _User; // 0xb8
    via::vec3__* _Pos; // 0xc0
    via::vec3__* _LocalPos; // 0xc8
    float _Face; // 0xd0
    char pad_d4[0xc];
    via::mat4 _InvMat; // 0xe0
}; // Size: 0x130
#pragma pack(pop)
