#pragma once
#include "..\AppSingletonBase.hpp"
class System::Collections::Generic::Dictionary_2_chainsaw::LocID_chainsaw::LocationSceneLoader_;
class System::Collections::Generic::HashSet_1_chainsaw::LocationSceneLoader_;
class System::Object;
#pragma pack(push, 1)
class chainsaw::LocationSceneManager : public AppSingletonBase {
public:
    class __c {
    }; // Size: 0x0

    System::Collections::Generic::Dictionary_2_chainsaw::LocID_chainsaw::LocationSceneLoader_* ControllerCollection; // 0x10
    System::Collections::Generic::HashSet_1_chainsaw::LocationSceneLoader_* _ExecuteCollection; // 0x18
    System::Object* LockObject; // 0x20
}; // Size: 0x28
#pragma pack(pop)
