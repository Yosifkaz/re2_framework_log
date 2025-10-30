#pragma once
#include ".\AppUserdataBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include "..\System\Enum.hpp"
class System::String;
class _0;
class System::Collections::Generic::List_1_chainsaw::StrategyAttrFilterUserData::StrategyAttrFilterSettings_;
#pragma pack(push, 1)
class chainsaw::StrategyAttrFilterUserData : public chainsaw::AppUserdataBase {
public:
    class AttrFilterSetting : public via::clr::ManagedObject {
    public:
        class FilterType__ {
        }; // Size: 0x0

        class FilterType : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        bool _Enable; // 0x10
        char pad_11[0x7];
        System::String* _Name; // 0x18
        int32_t _Type; // 0x20
        float _Cost; // 0x24
        bool _NotifyAround; // 0x28
        bool _NotifyContainsLink; // 0x29
        char pad_2a[0x2];
        float _NotifyDistance; // 0x2c
    }; // Size: 0x30

    class AttrFilterSetting_1__T__application__Version=0 {
    public:
        class _0 {
        public:
            class _0 {
            public:
                class _0__Culture=ne9755032620681027260 {
                public:
                    _0* _Attribute; // 0x0
                }; // Size: 0x8

            }; // Size: 0x0

        }; // Size: 0x0

    }; // Size: 0x0

    class AttrFilterSetting_1_chainsaw {
    public:
        class StrategyAttribute_ {
        public:
            char pad_0[0x30];
            uint32_t _Attribute; // 0x30
        }; // Size: 0x34

    }; // Size: 0x0

    class StrategyAttrFilterSettings : public chainsaw::StrategyAttrFilterUserData::AttrFilterSetting {
        char pad_30[0x4];
    }; // Size: 0x34

    class StrategyAttrFilterSettings__ {
    }; // Size: 0x0

    System::Collections::Generic::List_1_chainsaw::StrategyAttrFilterUserData::StrategyAttrFilterSettings_* _StrategyAttrFilterSettings; // 0x20
}; // Size: 0x28
#pragma pack(pop)
