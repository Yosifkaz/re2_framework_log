#pragma once
#include ".\HdaParam.hpp"
#pragma pack(push, 1)
class via::houdini::HdaParamString : public via::houdini::HdaParam {
    char pad_c8[0x20];
}; // Size: 0xe8
#pragma pack(pop)
