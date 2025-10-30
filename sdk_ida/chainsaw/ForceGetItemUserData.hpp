#pragma once
#include "..\via\UserData.hpp"
#include ".\AppObjectBase.hpp"
class System::Guid__;
#pragma pack(push, 1)
class chainsaw::ForceGetItemUserData : public via::UserData {
public:
    class Data : public chainsaw::AppObjectBase {
    public:
        int32_t _ItemId; // 0x10
        char pad_14[0x4];
        System::Guid__* _RemoveFlag; // 0x18
        bool _IsDeleteGameOver; // 0x20
        char pad_21[0x3];
        int32_t _ChapterId; // 0x24
    }; // Size: 0x28

    class Data__ {
    }; // Size: 0x0

    chainsaw::ForceGetItemUserData::Data__* _ForceGetItems; // 0x20
}; // Size: 0x28
#pragma pack(pop)
