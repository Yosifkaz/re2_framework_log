#pragma once
#include ".\ConvMessageParamHandle.hpp"
#pragma pack(push, 1)
class chainsaw::RadioConvMessageParamHandle : public chainsaw::ConvMessageParamHandle {
public:
    bool _RadioOffTriggered; // 0xc8
}; // Size: 0xc9
#pragma pack(pop)
