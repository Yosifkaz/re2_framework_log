#pragma once
#include "..\..\System\Enum.hpp"
#include "..\..\via\clr\ManagedObject.hpp"
#include "..\..\System\Attribute.hpp"
#pragma pack(push, 1)
class chainsaw::gui::FileDefine : public via::clr::ManagedObject {
public:
    class FileTabCategory__ {
    }; // Size: 0x0

    class FileTagType__ {
    }; // Size: 0x0

    class FileLocationTypeAttribute : public System::Attribute {
    public:
        int32_t _Loc_k__BackingField; // 0x10
    }; // Size: 0x14

    class __c {
    }; // Size: 0x0

    class LocationType__ {
    }; // Size: 0x0

    class FileCategoryFlag__ {
    }; // Size: 0x0

    class FileCategoryFlag : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    class LocationType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class FileTabCategory : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    class FileTagType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

}; // Size: 0x10
#pragma pack(pop)
