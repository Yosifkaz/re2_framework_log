#pragma once
#include "..\via\GameObjectRef.hpp"
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
class chainsaw::ContextID;
class System::String;
#pragma pack(push, 1)
class chainsaw::TimelineEventForceChangeParent : public chainsaw::AppBehaviorBase {
public:
    class TargetType__ {
    }; // Size: 0x0

    class TargetType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Target; // 0x50
    char pad_54[0x4];
    chainsaw::ContextID* _TargetContextID; // 0x58
    via::GameObjectRef _TargetGameObjectRef; // 0x60
}; // Size: 0x90
#pragma pack(pop)
