#pragma once
#include ".\RemoteProcedureBase.hpp"
#include "..\clr\ManagedObject.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::network::MatchmakingRules : public via::network::RemoteProcedureBase {
public:
    class RuleListEditor : public via::clr::ManagedObject {
        char pad_10[0x78];
    }; // Size: 0x88

    class RuleType__ {
    }; // Size: 0x0

    class Category__ {
    }; // Size: 0x0

    class DataType__ {
    }; // Size: 0x0

    class Attribute__ {
    }; // Size: 0x0

    class Operate__ {
    }; // Size: 0x0

    class Duties__ {
    }; // Size: 0x0

    class DataType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class Duties : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class Attribute : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class RuleType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class Category : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class Operate : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_d8[0x900];
}; // Size: 0x9d8
#pragma pack(pop)
