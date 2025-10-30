#pragma once
#include "..\..\System\Enum.hpp"
#include "..\AppBehaviorBase.hpp"
#include "..\AppObjectBase.hpp"
class via::render::Mesh;
class chainsaw::ch1c0z1Lively::Ch1c0z1LivelyUserdata;
class System::String;
class via::motion::Motion;
class System::String__;
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::ch1c0z1Lively::Ch1c0z1Lively : public chainsaw::AppBehaviorBase {
public:
    class AlphaController : public chainsaw::AppObjectBase {
    public:
        class RoutineType__ {
        }; // Size: 0x0

        class FadeType__ {
        }; // Size: 0x0

        class RoutineType : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        class FadeType : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        int32_t _Routine; // 0x10
        char pad_14[0x4];
        via::render::Mesh* _Mesh; // 0x18
        uint32_t _MaterialHash; // 0x20
        uint32_t _VariableHash; // 0x24
        uint32_t _MaterialIndex; // 0x28
        uint32_t _VariableIndex; // 0x2c
        int32_t _FadeType; // 0x30
        float _StartValue; // 0x34
        float _EndValue; // 0x38
        float _FadeRate; // 0x3c
        float _Cycle; // 0x40
        float _Value; // 0x44
    }; // Size: 0x48

    class AlphaController__ {
    }; // Size: 0x0

    class AlphaControllers : public chainsaw::AppObjectBase {
    public:
        System::String* _VariableName; // 0x10
        float _StartValue; // 0x18
        float _EndValue; // 0x1c
        System::String__* _MaterialNames; // 0x20
        chainsaw::ch1c0z1Lively::Ch1c0z1Lively::AlphaController__* _AlphaControllers; // 0x28
    }; // Size: 0x30

    class AlphaControllers__ {
    }; // Size: 0x0

    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Routine; // 0x50
    bool _IsRandomModel; // 0x54
    bool _IsReverse; // 0x55
    char pad_56[0x2];
    int32_t _ModelType; // 0x58
    bool _IsRandomMotion; // 0x5c
    char pad_5d[0x3];
    uint32_t _MotionID; // 0x60
    char pad_64[0x4];
    chainsaw::ch1c0z1Lively::Ch1c0z1LivelyUserdata* _UserData; // 0x68
    bool _IsLowSpecNoUseChain; // 0x70
    bool _IsObjectHideArea; // 0x71
    char pad_72[0x2];
    float _ObjectHideDist; // 0x74
    float _ObjectRedispDist; // 0x78
    float _ObjectRedispTime; // 0x7c
    float _ObjectRedispTimer; // 0x80
    char pad_84[0x4];
    chainsaw::ch1c0z1Lively::Ch1c0z1Lively::AlphaControllers__* _AlphaControllersList; // 0x88
    float _FadeInTime; // 0x90
    float _FadeOutTime; // 0x94
    bool _IsChangeFadeInRot; // 0x98
    bool _IsChangeFadeInRotUpdate; // 0x99
    bool _IsCameraCheck; // 0x9a
    char pad_9b[0x1];
    float _CameraDist; // 0x9c
    float _CameraRange; // 0xa0
    char pad_a4[0x4];
    via::motion::Motion* _Motion; // 0xa8
    via::render::Mesh* _Mesh; // 0xb0
    via::GameObject* _MainCamera; // 0xb8
    bool _OldDraw; // 0xc0
    char pad_c1[0x7];
}; // Size: 0xc8
#pragma pack(pop)
