#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::AnimationController;
class System::Collections::Generic::List_1_chainsaw::LookAtRequest_;
class chainsaw::CharacterLookAtUserdata;
class share::MutexObject;
#pragma pack(push, 1)
class chainsaw::GmWeaponMerchantLookAt : public chainsaw::AppBehaviorBase {
public:
    class __c {
    }; // Size: 0x0

    class __c__DisplayClass16_0 {
    public:
        char pad_0[0x10];
        int32_t type; // 0x10
    }; // Size: 0x14

    bool _IsSetUp_k__BackingField; // 0x50
    char pad_51[0x7];
    System::Collections::Generic::List_1_chainsaw::LookAtRequest_* _RequestList; // 0x58
    chainsaw::AnimationController* AnimationController; // 0x60
    chainsaw::CharacterLookAtUserdata* _CharacterLookAtUserdata; // 0x68
    share::MutexObject* _LockObject; // 0x70
}; // Size: 0x78
#pragma pack(pop)
