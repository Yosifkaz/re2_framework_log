#pragma once
#include ".\AppBehaviorBase.hpp"
class System::Collections::Generic::List_1_via::Folder_;
class System::Collections::Generic::List_1_via::Transform_;
#pragma pack(push, 1)
class chainsaw::GmDynamicIDInitializer : public chainsaw::AppBehaviorBase {
public:
    int32_t _Group; // 0x50
    int32_t _Index; // 0x54
    System::Collections::Generic::List_1_via::Transform_* _Objects; // 0x58
    System::Collections::Generic::List_1_via::Folder_* _Folders; // 0x60
    int32_t _Rno; // 0x68
    int32_t _IObj; // 0x6c
    int32_t _CountObj; // 0x70
    int32_t _IFolder; // 0x74
    int32_t _CountFolder; // 0x78
    char pad_7c[0x4];
}; // Size: 0x80
#pragma pack(pop)
