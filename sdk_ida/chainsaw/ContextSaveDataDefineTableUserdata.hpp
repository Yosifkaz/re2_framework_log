#pragma once
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
class System::String;
class System::String__;
class chainsaw::AppUserdataBase__;
#pragma pack(push, 1)
class chainsaw::ContextSaveDataDefineTableUserdata : public chainsaw::AppUserdataBase {
public:
    class TargetFolderList : public chainsaw::AppObjectBase {
    public:
        System::String* Name; // 0x10
        System::String__* TargetPath; // 0x18
        chainsaw::AppUserdataBase__* TargetDataTable; // 0x20
    }; // Size: 0x28

    class TargetFolderList__ {
    }; // Size: 0x0

    chainsaw::ContextSaveDataDefineTableUserdata::TargetFolderList__* Lists; // 0x20
}; // Size: 0x28
#pragma pack(pop)
