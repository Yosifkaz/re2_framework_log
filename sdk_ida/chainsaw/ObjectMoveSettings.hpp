#pragma once
#include "..\via\GameObjectRef.hpp"
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include ".\PortrayalParam.hpp"
#include ".\OptionParamSettingsBase.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::CommonCurve;
class System::Collections::Generic::List_1_chainsaw::ObjectMoveSettings::Work_;
class chainsaw::ObjectMoveSettings;
class chainsaw::OptionSettings_1_chainsaw::ObjectMoveSettings::Param_;
#pragma pack(push, 1)
class chainsaw::ObjectMoveSettings : public chainsaw::OptionParamSettingsBase {
public:
    class Param : public chainsaw::PortrayalParam {
    public:
        class PositionType__ {
        }; // Size: 0x0

        class PositionType : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        via::GameObjectRef Target; // 0x20
        via::vec3 Position; // 0x50
        char pad_6c[0x4];
        chainsaw::ObjectMoveSettings* _Setting; // 0x70
        char pad_78[0x8];
    }; // Size: 0x80

    class Param__ {
    }; // Size: 0x0

    class Work : public chainsaw::AppObjectBase {
    public:
        float Cnt; // 0x10
        char pad_14[0x4];
        chainsaw::ObjectMoveSettings::Param* Param; // 0x18
        via::vec3 _InitPosition; // 0x20
        char pad_3c[0x14];
    }; // Size: 0x50

    class Work__ {
    }; // Size: 0x0

    class __c__DisplayClass8_0 {
    public:
        char pad_0[0x10];
        chainsaw::ObjectMoveSettings::Param* param; // 0x10
    }; // Size: 0x18

    chainsaw::OptionSettings_1_chainsaw::ObjectMoveSettings::Param_* _Params; // 0x50
    System::Collections::Generic::List_1_chainsaw::ObjectMoveSettings::Work_* _Play; // 0x58
    System::Collections::Generic::List_1_chainsaw::ObjectMoveSettings::Work_* _Finish; // 0x60
}; // Size: 0x68
#pragma pack(pop)
