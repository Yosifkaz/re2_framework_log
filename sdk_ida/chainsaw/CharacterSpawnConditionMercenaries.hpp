#pragma once
#include "..\via\clr\ManagedObject.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::MercenariesGeneralFlagCondition;
#pragma pack(push, 1)
class chainsaw::CharacterSpawnConditionMercenaries : public via::clr::ManagedObject {
public:
    class ConditionArea : public chainsaw::AppObjectBase {
        char pad_10[0x18];
    }; // Size: 0x28

    class ConditionFlagMer : public chainsaw::AppObjectBase {
    public:
        chainsaw::MercenariesGeneralFlagCondition* Flags; // 0x10
    }; // Size: 0x18

    class ConditionFlag : public chainsaw::AppObjectBase {
        char pad_10[0x8];
    }; // Size: 0x18

    class ConditionType__ {
    }; // Size: 0x0

    class ConditionType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_10[0x10];
}; // Size: 0x20
#pragma pack(pop)
