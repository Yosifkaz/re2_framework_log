#pragma once
#include ".\AppObjectBase.hpp"
#include ".\AppUserdataBase.hpp"
class System::Collections::Generic::List_1_chainsaw::WaveMeshInfo::Line_;
class System::Collections::Generic::List_1_System::UInt32_;
class System::Collections::Generic::List_1_chainsaw::WaveMeshInfo::Info_;
class System::Collections::Generic::List_1_chainsaw::WaveMeshInfo::LinkInfo_;
#pragma pack(push, 1)
class chainsaw::WaveMeshInfo : public chainsaw::AppUserdataBase {
public:
    class LinkInfo : public chainsaw::AppObjectBase {
    public:
        bool Enable; // 0x10
        char pad_11[0x3];
        uint32_t Group; // 0x14
        System::Collections::Generic::List_1_System::UInt32_* LinkList; // 0x18
    }; // Size: 0x20

    class LinkInfo__ {
    }; // Size: 0x0

    class Info : public chainsaw::AppObjectBase {
    public:
        bool Enable; // 0x10
        char pad_11[0x3];
        uint32_t Group; // 0x14
    }; // Size: 0x18

    class Info__ {
    }; // Size: 0x0

    class Line : public chainsaw::AppObjectBase {
    public:
        System::Collections::Generic::List_1_chainsaw::WaveMeshInfo::Info_* InfoList; // 0x10
        System::Collections::Generic::List_1_chainsaw::WaveMeshInfo::Info_* SearchList; // 0x18
    }; // Size: 0x20

    class Line__ {
    }; // Size: 0x0

    System::Collections::Generic::List_1_chainsaw::WaveMeshInfo::LinkInfo_* _LinkInfoList; // 0x20
    System::Collections::Generic::List_1_chainsaw::WaveMeshInfo::Line_* _LineList; // 0x28
}; // Size: 0x30
#pragma pack(pop)
