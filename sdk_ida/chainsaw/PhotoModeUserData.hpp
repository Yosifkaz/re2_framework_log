#pragma once
#include "..\System\Guid.hpp"
#include "..\via\vec4.hpp"
#include "..\via\Range.hpp"
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class System::Collections::Generic::List_1_chainsaw::PhotoModeUserData::Unit_;
class System::Collections::Generic::List_1_chainsaw::PhotoModeUserData::CategoryUnit_;
class System::String;
class System::Collections::Generic::List_1_chainsaw::ContextID_;
class System::Collections::Generic::List_1_chainsaw::PhotoModeUserData::CameraUnit_;
class System::Collections::Generic::List_1_chainsaw::PhotoModeUserData::ColorCorrectUnit_;
class System::Collections::Generic::List_1_chainsaw::PhotoModeUserData::Unit::SelectableUnit_;
#pragma pack(push, 1)
class chainsaw::PhotoModeUserData : public chainsaw::AppUserdataBase {
public:
    class CategoryUnit : public chainsaw::AppObjectBase {
    public:
        uint32_t CategoryHash; // 0x10
        int32_t SettingCatagory; // 0x14
        System::Guid TitleGUID; // 0x18
    }; // Size: 0x38

    class CategoryUnit__ {
    }; // Size: 0x0

    class ColorCorrectUnit : public chainsaw::AppObjectBase {
    public:
        uint32_t Hash; // 0x10
        int32_t Type; // 0x14
        char pad_18[0x8];
        via::vec4 Factor; // 0x20
    }; // Size: 0x40

    class ColorCorrectUnit__ {
    }; // Size: 0x0

    class CameraUnit : public chainsaw::AppObjectBase {
    public:
        int32_t _CameraTargetType; // 0x10
        float _CameraMoveLimitX; // 0x14
        via::Range _CameraMoveLimitY; // 0x18
        char pad_30[0x4];
        via::Range _YawLimitRange; // 0x34
    }; // Size: 0x4c

    class CameraUnit__ {
    }; // Size: 0x0

    class WaveUnit : public chainsaw::AppObjectBase {
    public:
        System::Collections::Generic::List_1_chainsaw::ContextID_* _ContextIDList; // 0x10
    }; // Size: 0x18

    class Unit : public chainsaw::AppObjectBase {
    public:
        class SelectableUnit : public chainsaw::AppObjectBase {
        public:
            System::Guid ValueMessageGUID; // 0x10
            bool IsInitialValue; // 0x30
            char pad_31[0x3];
            int32_t _Bonus; // 0x34
            uint32_t _UVNo; // 0x38
            char pad_3c[0x4];
        }; // Size: 0x40

        class SelectableUnit__ {
        }; // Size: 0x0

        class __c__DisplayClass66_0 {
        public:
            char pad_0[0x10];
            uint32_t hash; // 0x10
        }; // Size: 0x14

        uint32_t FieldHash; // 0x10
        int32_t SettingValue; // 0x14
        System::Guid TitleMessageGUID; // 0x18
        bool HasGuideGUIDAtDisable; // 0x38
        char pad_39[0x7];
        System::Guid GuideGUIDAtDisable; // 0x40
        float DeltaValue; // 0x60
        float DefaultValue; // 0x64
        float MinActualValue; // 0x68
        float MaxActualValue; // 0x6c
        bool NegativeActual; // 0x70
        char pad_71[0x7];
        System::Collections::Generic::List_1_chainsaw::PhotoModeUserData::Unit::SelectableUnit_* SelectableUnits; // 0x78
    }; // Size: 0x80

    class Unit__ {
    }; // Size: 0x0

    class CameraTargetType__ {
    }; // Size: 0x0

    class CameraTargetType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::Collections::Generic::List_1_chainsaw::PhotoModeUserData::CategoryUnit_* Units; // 0x20
    System::Collections::Generic::List_1_chainsaw::PhotoModeUserData::ColorCorrectUnit_* CorrectUnits; // 0x28
    System::Collections::Generic::List_1_chainsaw::PhotoModeUserData::CameraUnit_* _CameraUnitList; // 0x30
    chainsaw::PhotoModeUserData::WaveUnit* _WaveUnit; // 0x38
}; // Size: 0x40
#pragma pack(pop)
