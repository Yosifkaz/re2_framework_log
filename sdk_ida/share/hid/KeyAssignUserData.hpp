#pragma once
#include "..\..\via\UserData.hpp"
class Parameter__;
#pragma pack(push, 1)
class share::hid::KeyAssignUserData : public via::UserData {
public:
    share::hid::KeyAssign::Parameter__* _Params; // 0x20
}; // Size: 0x28
#pragma pack(pop)
