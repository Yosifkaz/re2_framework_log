#pragma once
#include ".\GmOMUnitBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::InteractTriggerKey;
class chainsaw::GmRoadBlock;
class chainsaw::ContextID;
class chainsaw::PortrayalSettings;
class via::GameObject;
class chainsaw::MotionJackSupplier;
class Coord;
class chainsaw::CharacterContext;
class System::String;
#pragma pack(push, 1)
class chainsaw::GmRoadBlock : public chainsaw::GmOMUnitBase {
public:
    class __c__DisplayClass20_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmRoadBlock* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
        char pad_2c[0x4];
        chainsaw::CharacterContext* context; // 0x30
    }; // Size: 0x38

    class HelperParam__ {
    }; // Size: 0x0

    class CallbackIndex__ {
    }; // Size: 0x0

    class HelperParam : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class CallbackIndex : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::GimmickUtillity::Coord* _Offset; // 0x90
    chainsaw::MotionJackSupplier* _JackSupplier; // 0x98
    chainsaw::PortrayalSettings* _Portrayal; // 0xa0
    via::GameObject* _User; // 0xa8
    chainsaw::InteractTriggerKey* _KeyCancel; // 0xb0
    chainsaw::InteractTriggerKey* _KeyExecute; // 0xb8
    System::String* _MapName; // 0xc0
}; // Size: 0xc8
#pragma pack(pop)
