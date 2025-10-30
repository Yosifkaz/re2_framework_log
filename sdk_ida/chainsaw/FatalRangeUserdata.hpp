#pragma once
#include "..\via\vec3.hpp"
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::NameHash;
class chainsaw::CharacterFatalRange;
#pragma pack(push, 1)
class chainsaw::FatalRangeUserdata : public chainsaw::AppUserdataBase {
public:
    class IconSetting : public chainsaw::AppObjectBase {
    public:
        class Data : public chainsaw::AppObjectBase {
        public:
            chainsaw::NameHash* _Joint; // 0x10
            char pad_18[0x8];
            via::vec3 _Offset; // 0x20
        }; // Size: 0x3c

        class StealthData : public chainsaw::FatalRangeUserdata::IconSetting::Data {
        public:
        }; // Size: 0x3c

        chainsaw::FatalRangeUserdata::IconSetting::Data* _Fatal; // 0x10
        chainsaw::FatalRangeUserdata::IconSetting::StealthData* _Stealth; // 0x18
    }; // Size: 0x20

    class CharacterFatalRangeData : public chainsaw::AppObjectBase {
    public:
        int32_t _CharacterKindID; // 0x10
        char pad_14[0x4];
        chainsaw::CharacterFatalRange* _CharacterFatalRange; // 0x18
        chainsaw::FatalRangeUserdata::IconSetting* _IconSetting; // 0x20
    }; // Size: 0x28

    class CharacterFatalRangeData__ {
    }; // Size: 0x0

    chainsaw::CharacterFatalRange* _FatalRange; // 0x20
    chainsaw::FatalRangeUserdata::IconSetting* _DefaultIconSetting; // 0x28
    chainsaw::FatalRangeUserdata::CharacterFatalRangeData__* _FatalRangeList; // 0x30
    int32_t _RangeY; // 0x38
    char pad_3c[0x4];
}; // Size: 0x40
#pragma pack(pop)
