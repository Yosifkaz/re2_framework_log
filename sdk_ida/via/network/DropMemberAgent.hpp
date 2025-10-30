#pragma once
#include ".\RemoteProcedureBase.hpp"
#include "..\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class via::network::DropMemberAgent : public via::network::RemoteProcedureBase {
public:
    class MemberSlot : public via::clr::ManagedObject {
        char pad_10[0x10];
    }; // Size: 0x20

    char pad_d8[0x20];
}; // Size: 0xf8
#pragma pack(pop)
