#pragma once
#include "..\AppSingletonBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::IlluminationManagerBehavior;
class System::Collections::Generic::List_1_chainsaw::StageID_;
class System::Collections::Generic::Dictionary_2_chainsaw::StageID_chainsaw::IlluminationContainer_;
class System::Object;
#pragma pack(push, 1)
class chainsaw::IlluminationManager : public AppSingletonBase {
public:
    class ApplyType__ {
    }; // Size: 0x0

    class ApplyType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::IlluminationManagerBehavior* _BehaviorRef; // 0x10
    System::Collections::Generic::Dictionary_2_chainsaw::StageID_chainsaw::IlluminationContainer_* IlluminationContainerList; // 0x18
    System::Object* LockObject; // 0x20
    System::Collections::Generic::List_1_chainsaw::StageID_* ActiveMapList; // 0x28
}; // Size: 0x30
#pragma pack(pop)
