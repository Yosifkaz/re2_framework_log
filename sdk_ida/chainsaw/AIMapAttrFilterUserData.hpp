#pragma once
#include ".\AppUserdataBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include "..\System\Enum.hpp"
class System::String;
class _0;
class System::Collections::Generic::List_1_chainsaw::AIMapAttrFilterUserData::Attr0FilterSettings_;
class System::Collections::Generic::List_1_chainsaw::AIMapAttrFilterUserData::Attr1FilterSettings_;
#pragma pack(push, 1)
class chainsaw::AIMapAttrFilterUserData : public chainsaw::AppUserdataBase {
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
                class _0__Culture=neutr4534534927808926109 {
                public:
                    _0* _Attribute; // 0x0
                }; // Size: 0x8

            }; // Size: 0x0

        }; // Size: 0x0

    }; // Size: 0x0

    class AttrFilterSetting_1_chainsaw {
    public:
        class NavigationAttribute0_ {
        public:
            char pad_0[0x30];
            uint32_t _Attribute; // 0x30
        }; // Size: 0x34

        class NavigationAttribute1_ {
        public:
            char pad_0[0x30];
            uint32_t _Attribute; // 0x30
        }; // Size: 0x34

    }; // Size: 0x0

    class Attr0FilterSettings : public chainsaw::AIMapAttrFilterUserData::AttrFilterSetting {
        char pad_30[0x4];
    }; // Size: 0x34

    class Attr0FilterSettings__ {
    }; // Size: 0x0

    class Attr1FilterSettings : public chainsaw::AIMapAttrFilterUserData::AttrFilterSetting {
        char pad_30[0x4];
    }; // Size: 0x34

    class Attr1FilterSettings__ {
    }; // Size: 0x0

    System::Collections::Generic::List_1_chainsaw::AIMapAttrFilterUserData::Attr0FilterSettings_* _Attr0FilterSettings; // 0x20
    System::Collections::Generic::List_1_chainsaw::AIMapAttrFilterUserData::Attr1FilterSettings_* _Attr1FilterSettings; // 0x28
}; // Size: 0x30
#pragma pack(pop)
