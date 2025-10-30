#pragma once
#include "..\AppSingletonBase.hpp"
class System::Action_1_System::Boolean_;
class chainsaw::NetworkUtilityServiceController;
#pragma pack(push, 1)
class chainsaw::NetworkUtilityManager : public AppSingletonBase {
public:
    class __c__DisplayClass9_0 {
    public:
        char pad_0[0x10];
        System::Action_1_System::Boolean_* onResult; // 0x10
    }; // Size: 0x18

    chainsaw::NetworkUtilityServiceController* _ServiceController_k__BackingField; // 0x10
}; // Size: 0x18
#pragma pack(pop)
