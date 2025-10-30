#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::GimmickUtilUserdata;
class via::userdata::UserVariablesResourceHolder;
class via::Prefab;
#pragma pack(push, 1)
class chainsaw::GimmickUtilManagerBehavior : public chainsaw::AppBehaviorBase {
public:
    chainsaw::GimmickUtilUserdata* Userdata; // 0x50
    via::userdata::UserVariablesResourceHolder* JackCommon; // 0x58
    via::Prefab* CommonObject; // 0x60
}; // Size: 0x68
#pragma pack(pop)
