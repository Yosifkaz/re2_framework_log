#pragma once
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
class System::Collections::Generic::List_1_via::GameObject_;
class via::GameObject;
class chainsaw::PlayerBaseContext;
#pragma pack(push, 1)
class chainsaw::AC3300Controller_cp11 : public chainsaw::AppBehaviorBase {
public:
    class __c {
    }; // Size: 0x0

    class TargetType__ {
    }; // Size: 0x0

    class PartsType__ {
    }; // Size: 0x0

    class TargetType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class PartsType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::Collections::Generic::List_1_via::GameObject_* _SwitchObjectList; // 0x50
    int32_t _TargetType; // 0x58
    char pad_5c[0x4];
    via::GameObject* _ParentObject; // 0x60
    chainsaw::PlayerBaseContext* _PlayerContext; // 0x68
}; // Size: 0x70
#pragma pack(pop)
