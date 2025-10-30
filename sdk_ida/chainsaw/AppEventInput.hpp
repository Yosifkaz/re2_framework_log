#pragma once
#include ".\AppEventObjectBase.hpp"
class share::hid::Device;
#pragma pack(push, 1)
class chainsaw::AppEventInput : public chainsaw::AppEventObjectBase {
public:
    share::hid::Device* _Device; // 0x10
}; // Size: 0x18
#pragma pack(pop)
