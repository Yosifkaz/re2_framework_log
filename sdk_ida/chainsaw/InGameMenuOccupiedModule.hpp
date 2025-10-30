#pragma once
#include ".\AppObjectBase.hpp"
class UnlockParam;
class chainsaw::ContextID;
class System::Action;
class UserUnit;
class LockParam;
#pragma pack(push, 1)
class chainsaw::InGameMenuOccupiedModule : public chainsaw::AppObjectBase {
public:
    bool _IsKeepLock_k__BackingField; // 0x10
    char pad_11[0x7];
    chainsaw::ContextID* _LockUser; // 0x18
    chainsaw::OccupiedMediator::LockParam* _LockParam; // 0x20
    chainsaw::OccupiedMediator::UnlockParam* _UnlockParam; // 0x28
    chainsaw::OccupiedMediator::UserUnit* _OMUnit; // 0x30
    System::Action* _OnAccept; // 0x38
    System::Action* _OnDeny; // 0x40
}; // Size: 0x48
#pragma pack(pop)
