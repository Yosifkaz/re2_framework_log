#pragma once
#include "..\via\clr\ManagedObject.hpp"
class LibJson::Value;
#pragma pack(push, 1)
class LibJson::JsonBase : public via::clr::ManagedObject {
public:
    LibJson::Value* _RootValue_k__BackingField; // 0x10
}; // Size: 0x18
#pragma pack(pop)
