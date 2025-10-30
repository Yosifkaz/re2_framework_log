#pragma once
#include "..\AppSingletonBase.hpp"
class System::Object;
class System::Collections::Generic::Dictionary_2_chainsaw::StageID_chainsaw::EnvSceneLoader_;
class System::Collections::Generic::HashSet_1_chainsaw::EnvSceneLoader_;
#pragma pack(push, 1)
class chainsaw::EnvSceneManager : public AppSingletonBase {
public:
    class __c {
    }; // Size: 0x0

    System::Collections::Generic::Dictionary_2_chainsaw::StageID_chainsaw::EnvSceneLoader_* ControllerCollection; // 0x10
    System::Collections::Generic::HashSet_1_chainsaw::EnvSceneLoader_* _ExecuteCollection; // 0x18
    System::Object* LockObject; // 0x20
}; // Size: 0x28
#pragma pack(pop)
