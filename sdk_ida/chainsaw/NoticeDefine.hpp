#pragma once
#include "..\via\clr\ManagedObject.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::NoticeDefine : public via::clr::ManagedObject {
public:
    class Type__ {
    }; // Size: 0x0

    class Group__ {
    }; // Size: 0x0

    class Group : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    class Type : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

}; // Size: 0x10
#pragma pack(pop)
