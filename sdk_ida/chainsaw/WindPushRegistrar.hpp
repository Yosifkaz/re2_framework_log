#pragma once
#include ".\AppBehaviorBase.hpp"
class PushWindParameter;
class System::String;
#pragma pack(push, 1)
class chainsaw::WindPushRegistrar : public chainsaw::AppBehaviorBase {
public:
    chainsaw::WindPushApplier::PushWindParameter* _Param; // 0x50
    System::String* _FollowJointName; // 0x58
}; // Size: 0x60
#pragma pack(pop)
