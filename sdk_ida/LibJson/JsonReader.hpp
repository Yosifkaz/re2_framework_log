#pragma once
#include ".\JsonBase.hpp"
class LibJson::StringConsumer;
#pragma pack(push, 1)
class LibJson::JsonReader : public LibJson::JsonBase {
public:
    LibJson::StringConsumer* _Consumer; // 0x18
}; // Size: 0x20
#pragma pack(pop)
