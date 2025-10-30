#pragma once
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
class System::String;
#pragma pack(push, 1)
class chainsaw::ContextIDManagementTargetTableUserdata : public chainsaw::AppUserdataBase {
public:
    class ManagementTargetData : public chainsaw::AppObjectBase {
    public:
        System::String* _DeclaredComponentFQN; // 0x10
        System::String* _DeclaredContextIDName; // 0x18
    }; // Size: 0x20

    class ManagementTargetData__ {
    }; // Size: 0x0

    chainsaw::ContextIDManagementTargetTableUserdata::ManagementTargetData__* _ManagementTargetDataList; // 0x20
}; // Size: 0x28
#pragma pack(pop)
