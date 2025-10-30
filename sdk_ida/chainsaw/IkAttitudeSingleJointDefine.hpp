#pragma once
#include ".\AppObjectBase.hpp"
class chainsaw::NameHash;
#pragma pack(push, 1)
class chainsaw::IkAttitudeSingleJointDefine : public chainsaw::AppObjectBase {
public:
    chainsaw::NameHash* _HipJointName; // 0x10
}; // Size: 0x18
#pragma pack(pop)
