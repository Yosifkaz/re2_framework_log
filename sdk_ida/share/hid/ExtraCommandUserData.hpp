#pragma once
#include "..\..\via\UserData.hpp"
class Parameter__;
#pragma pack(push, 1)
class share::hid::ExtraCommandUserData : public via::UserData {
public:
    share::hid::ExtraCommand::Entity::Parameter__* _Params; // 0x20
}; // Size: 0x28
#pragma pack(pop)
