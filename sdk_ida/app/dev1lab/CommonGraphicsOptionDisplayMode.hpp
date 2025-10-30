#pragma once
#include "..\..\via\Size.hpp"
#include "..\..\System\Enum.hpp"
#include ".\CommonObjectBase.hpp"
#include "..\..\via\clr\ManagedObject.hpp"
class System::String__;
class System::String;
class System::Collections::Generic::List_1_app::dev1lab::CommonGraphicsOptionDisplayMode::ResolutionInfo_;
class System::Collections::Generic::List_1_app::dev1lab::CommonGraphicsOptionDisplayMode::RefreshRateInfo_;
#pragma pack(push, 1)
class app::dev1lab::CommonGraphicsOptionDisplayMode : public app::dev1lab::CommonObjectBase {
public:
    class ResolutionInfo : public via::clr::ManagedObject {
    public:
        int32_t _Index_k__BackingField; // 0x10
        char pad_14[0x4];
        System::String* _Resolution_k__BackingField; // 0x18
        via::Size _ResolutionSize_k__BackingField; // 0x20
    }; // Size: 0x38

    class ResolutionInfo__ {
    }; // Size: 0x0

    class RefreshRateInfo : public app::dev1lab::CommonObjectBase {
    public:
        System::String* _RefreshRate_k__BackingField; // 0x10
        int32_t _Value_k__BackingField; // 0x18
        int32_t _Index_k__BackingField; // 0x1c
    }; // Size: 0x20

    class RefreshRateInfo__ {
    }; // Size: 0x0

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass10_0 {
    public:
        char pad_0[0x10];
        System::String__* esp; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass21_0 {
    public:
        char pad_0[0x10];
        System::String__* esp; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass24_0 {
    public:
        char pad_0[0x10];
        int32_t offset; // 0x10
    }; // Size: 0x14

    class DisplayModeCol__ {
    }; // Size: 0x0

    class DefaultResolutionMaxType__ {
    }; // Size: 0x0

    class DefaultResolutionMaxType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class DisplayModeCol : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::Collections::Generic::List_1_app::dev1lab::CommonGraphicsOptionDisplayMode::ResolutionInfo_* ResolutionList; // 0x10
    System::Collections::Generic::List_1_app::dev1lab::CommonGraphicsOptionDisplayMode::RefreshRateInfo_* RefreshRateList; // 0x18
}; // Size: 0x20
#pragma pack(pop)
