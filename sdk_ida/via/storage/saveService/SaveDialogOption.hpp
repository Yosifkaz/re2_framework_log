#pragma once
#include "..\..\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class via::storage::saveService::SaveDialogOption : public via::clr::ManagedObject {
public:
    class SaveTypeFlag : public via::clr::ManagedObject {
        char pad_10[0x8];
    }; // Size: 0x18

    char pad_10[0x18];
}; // Size: 0x28
#pragma pack(pop)
