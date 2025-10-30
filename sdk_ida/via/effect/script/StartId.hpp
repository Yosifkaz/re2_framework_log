#pragma once
#include "..\..\clr\ManagedObject.hpp"
class System::String;
#pragma pack(push, 1)
class via::effect::script::StartId : public via::clr::ManagedObject {
public:
    System::String* ID; // 0x10
    bool isAutoClear; // 0x18
    char pad_19[0x7];
}; // Size: 0x20
#pragma pack(pop)
