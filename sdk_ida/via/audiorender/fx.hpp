#pragma once
#include "..\clr\ManagedObject.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::audiorender::fx : public via::clr::ManagedObject {
public:
    class FxUnitType__ {
    }; // Size: 0x0

    class mt_equalizer : public via::clr::ManagedObject {
    public:
        class EQUnitEnable__ {
        }; // Size: 0x0

        class EQUnit__ {
        }; // Size: 0x0

        class EQUnit : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        class EQUnitEnable : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

    }; // Size: 0x10

    class multi_band_eq : public via::clr::ManagedObject {
    public:
        class EQUnitEnable__ {
        }; // Size: 0x0

        class EQUnitEnable : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

    }; // Size: 0x10

    class distortion : public via::clr::ManagedObject {
    public:
        class DistType__ {
        }; // Size: 0x0

        class DistType : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

    }; // Size: 0x10

    class FxUnitType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class unit : public via::clr::ManagedObject {
    public:
        class fdn4 : public via::clr::ManagedObject {
        }; // Size: 0x10

    }; // Size: 0x10

}; // Size: 0x10
#pragma pack(pop)
