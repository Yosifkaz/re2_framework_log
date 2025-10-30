#pragma once
#include "..\..\..\..\via\GameObjectRef.hpp"
class System::String;
#pragma pack(push, 1)
class chainsaw::NpcControlObjectHolder_1::ObjectInfo_1_via::GameObjectRef_via::GameObjectRef_ {
public:
    char pad_0[0x10];
    System::String* _Key; // 0x10
    uint32_t _KeyHash; // 0x18
    char pad_1c[0x4];
    via::GameObjectRef _Value; // 0x20
}; // Size: 0x50
#pragma pack(pop)
