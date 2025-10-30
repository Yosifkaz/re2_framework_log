#pragma once
#include ".\GmBase.hpp"
class UserUnit;
#pragma pack(push, 1)
class chainsaw::GmOMUnitBase : public chainsaw::GmBase {
public:
    chainsaw::OccupiedMediator::UserUnit* _OMUnit_k__BackingField; // 0x80
    bool _RequestedUse; // 0x88
    char pad_89[0x7];
}; // Size: 0x90
#pragma pack(pop)
