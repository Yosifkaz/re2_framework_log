#pragma once
#include "..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class chainsaw::ConfigurationUnit : public via::clr::ManagedObject {
public:
    bool isEnable; // 0x10
}; // Size: 0x11
#pragma pack(pop)
