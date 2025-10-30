#pragma once
#include "..\Object.hpp"
#include ".\NodeWorkInfo.hpp"
#pragma pack(push, 1)
class via::fsm::Core : public via::Object {
public:
    class NodeWork : public via::fsm::NodeWorkInfo {
    }; // Size: 0x60

    char pad_8[0x1b0];
}; // Size: 0x1b8
#pragma pack(pop)
