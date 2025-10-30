#pragma once
#include ".\RemoteProcedureBase.hpp"
#include "..\clr\ManagedObject.hpp"
#include "..\..\System\Enum.hpp"
class via::network::AutoMatchmaking;
#pragma pack(push, 1)
class via::network::AutoMatchmaking : public via::network::RemoteProcedureBase {
public:
    class RuleListEditor : public via::clr::ManagedObject {
        char pad_10[0x30];
    }; // Size: 0x40

    class RuleListEditor__ {
    }; // Size: 0x0

    class WrappedArrayContainer_RuleList : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::network::AutoMatchmaking::RuleListEditor* __2__current; // 0x18
            via::network::AutoMatchmaking::WrappedArrayContainer_RuleList* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::network::AutoMatchmaking* _object; // 0x10
    }; // Size: 0x18

    class RuleType__ {
    }; // Size: 0x0

    class RuleCategory__ {
    }; // Size: 0x0

    class DataType__ {
    }; // Size: 0x0

    class MatchPhase__ {
    }; // Size: 0x0

    class DataType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class MatchPhase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class RuleType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class RuleCategory : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_d8[0x758];
}; // Size: 0x830
#pragma pack(pop)
