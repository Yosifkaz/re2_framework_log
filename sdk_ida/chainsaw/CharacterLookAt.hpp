#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::CharacterHeadUpdater;
class System::Collections::Generic::List_1_chainsaw::LookAtRequest_;
class chainsaw::IkLookAt2Unit;
class chainsaw::AnimationController;
class chainsaw::CharacterLookAtUserdata;
class share::MutexObject;
#pragma pack(push, 1)
class chainsaw::CharacterLookAt : public chainsaw::AppBehaviorBase {
public:
    class __c {
    }; // Size: 0x0

    class __c__DisplayClass20_0 {
    public:
        char pad_0[0x10];
        int32_t type; // 0x10
    }; // Size: 0x14

    bool _IsSetUp_k__BackingField; // 0x50
    char pad_51[0x7];
    System::Collections::Generic::List_1_chainsaw::LookAtRequest_* _RequestList; // 0x58
    chainsaw::CharacterHeadUpdater* HeadUpdater; // 0x60
    chainsaw::AnimationController* AnimationController; // 0x68
    chainsaw::CharacterLookAtUserdata* _CharacterLookAtUserdata; // 0x70
    share::MutexObject* _LockObject; // 0x78
    chainsaw::IkLookAt2Unit* _LookAtUnit; // 0x80
}; // Size: 0x88
#pragma pack(pop)
