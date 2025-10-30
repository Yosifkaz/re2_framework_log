#pragma once
#include ".\AppBehaviorBase.hpp"
#include "..\System\Enum.hpp"
#include ".\Context.hpp"
#include ".\AppObjectBase.hpp"
class System::String;
class chainsaw::ContextID;
#pragma pack(push, 1)
class chainsaw::CustomContext : public chainsaw::AppBehaviorBase {
public:
    class StaticData : public chainsaw::AppObjectBase {
    }; // Size: 0x10

    class Ctxt : public chainsaw::Context {
    public:
        chainsaw::CustomContext::StaticData* Static; // 0x30
    }; // Size: 0x38

    class Ctxt__ {
    }; // Size: 0x0

    class Kind__ {
    }; // Size: 0x0

    class LevelGroup__ {
    }; // Size: 0x0

    class Kind : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class LevelGroup : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::CustomContext::StaticData* _Static_k__BackingField; // 0x50
    System::String* _ContextType_k__BackingField; // 0x58
    chainsaw::Context* _Context_k__BackingField; // 0x60
    chainsaw::ContextID* _ID; // 0x68
}; // Size: 0x70
#pragma pack(pop)
