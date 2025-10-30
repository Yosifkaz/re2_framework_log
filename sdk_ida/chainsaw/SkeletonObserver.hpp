#pragma once
#include ".\AppBehaviorBase.hpp"
class System::Action_1_chainsaw::ObserverTriggerResultBase_;
class System::Collections::Generic::List_1_chainsaw::SkeletonObserverUserDataBase_;
class System::Collections::Generic::List_1_chainsaw::SkeletonObserverUserDataElementBase_;
#pragma pack(push, 1)
class chainsaw::SkeletonObserver : public chainsaw::AppBehaviorBase {
public:
    System::Action_1_chainsaw::ObserverTriggerResultBase_* Trigger; // 0x50
    System::Collections::Generic::List_1_chainsaw::SkeletonObserverUserDataBase_* UserDatas; // 0x58
    System::Collections::Generic::List_1_chainsaw::SkeletonObserverUserDataElementBase_* _Datas; // 0x60
}; // Size: 0x68
#pragma pack(pop)
