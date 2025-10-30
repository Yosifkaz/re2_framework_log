#pragma once
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class System::Collections::Generic::List_1_chainsaw::GmStatueOfRamonConfigureUserdata::StatueOfRamonConfigurePa7903795492468337172;
class chainsaw::GmStatueOfRamonUserdata;
#pragma pack(push, 1)
class chainsaw::GmStatueOfRamonConfigureUserdata : public chainsaw::AppUserdataBase {
public:
    class StatueOfRamonConfigureParam : public chainsaw::AppObjectBase {
    public:
        class DifficultyDefinition__ {
        }; // Size: 0x0

        class DifficultyDefinition : public System::Enum {
        public:
            uint32_t value__; // 0x10
        }; // Size: 0x14

        uint32_t _DifficutyParam; // 0x10
        char pad_14[0x4];
        chainsaw::GmStatueOfRamonUserdata* _UserData; // 0x18
    }; // Size: 0x20

    class StatueOfRamonConfigureParam__ {
    }; // Size: 0x0

    System::Collections::Generic::List_1_chainsaw::GmStatueOfRamonConfigureUserdata::StatueOfRamonConfigurePa7903795492468337172* _UserData; // 0x20
}; // Size: 0x28
#pragma pack(pop)
