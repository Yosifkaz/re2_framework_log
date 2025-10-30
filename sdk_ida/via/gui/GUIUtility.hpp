#pragma once
#include "..\clr\ManagedObject.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::gui::GUIUtility : public via::clr::ManagedObject {
public:
    class AnalyzeContext__ {
    }; // Size: 0x0

    class AssociationAnlyzeContext__ {
    }; // Size: 0x0

    class AnalyzeContext : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class AssociationAnlyzeContext : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

}; // Size: 0x10
#pragma pack(pop)
