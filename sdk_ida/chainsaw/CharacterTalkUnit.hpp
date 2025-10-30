#pragma once
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::DialogSessionUnit;
class System::String;
#pragma pack(push, 1)
class chainsaw::CharacterTalkUnit : public via::clr::ManagedObject {
public:
    chainsaw::DialogSessionUnit* _DialogSession; // 0x10
    System::String* _GroupName; // 0x18
    int32_t _GroupType; // 0x20
    char pad_24[0x4];
}; // Size: 0x28
#pragma pack(pop)
