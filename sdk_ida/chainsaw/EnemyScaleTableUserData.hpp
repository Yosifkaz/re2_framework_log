#pragma once
#include "..\via\Float2.hpp"
#include ".\AppUserdataBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include "..\System\Enum.hpp"
class via::AnimationCurve;
#pragma pack(push, 1)
class chainsaw::EnemyScaleTableUserData : public chainsaw::AppUserdataBase {
public:
    class Data : public via::clr::ManagedObject {
    public:
        class CharacterKindInfo : public via::clr::ManagedObject {
        public:
            int32_t _KindID; // 0x10
            int32_t _SubTypeOrder; // 0x14
        }; // Size: 0x18

        class CharacterKindInfo__ {
        }; // Size: 0x0

        chainsaw::EnemyScaleTableUserData::Data::CharacterKindInfo__* _KindIDTable; // 0x10
        via::Float2 _ScaleRange; // 0x18
    }; // Size: 0x30

    class Data__ {
    }; // Size: 0x0

    class DefaultData : public via::clr::ManagedObject {
    public:
        int32_t _KindID; // 0x10
        float _Scale; // 0x14
    }; // Size: 0x18

    class DefaultData__ {
    }; // Size: 0x0

    class SubType__ {
    }; // Size: 0x0

    class SubType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::EnemyScaleTableUserData::Data__* _DataList; // 0x20
    chainsaw::EnemyScaleTableUserData::DefaultData__* _DefaultScaleList; // 0x28
}; // Size: 0x30
#pragma pack(pop)
