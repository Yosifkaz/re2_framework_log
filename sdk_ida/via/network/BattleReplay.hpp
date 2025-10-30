#pragma once
#include "..\Component.hpp"
#include "..\clr\ManagedObject.hpp"
#include "..\..\System\Enum.hpp"
class via::network::BattleReplay;
class System::Collections::Generic::IEnumerable_1_System::Byte_;
#pragma pack(push, 1)
class via::network::BattleReplay : public via::Component {
public:
    class ReplayStreamReader : public via::clr::ManagedObject {
    public:
        via::network::BattleReplay* _Replay; // 0x10
        int32_t _Handle; // 0x18
        char pad_1c[0x4];
        System::Collections::Generic::IEnumerable_1_System::Byte_* _ReadBuffer; // 0x20
    }; // Size: 0x28

    class ReplayStreamWriter : public via::clr::ManagedObject {
    public:
        via::network::BattleReplay* _Replay; // 0x10
        int32_t _Handle; // 0x18
        char pad_1c[0x4];
        System::Collections::Generic::IEnumerable_1_System::Byte_* _WriteBuffer; // 0x20
    }; // Size: 0x28

    class Error__ {
    }; // Size: 0x0

    class Error : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_30[0xb10];
}; // Size: 0xb40
#pragma pack(pop)
