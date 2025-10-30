#pragma once
#include "..\..\AppObjectBase.hpp"
#include "..\..\..\System\Enum.hpp"
class via::render::Mesh;
class chainsaw::character::ch4fa::MaterialVariableController;
#pragma pack(push, 1)
class chainsaw::character::ch4fa::AlphaController : public chainsaw::AppObjectBase {
public:
    class FadeState__ {
    }; // Size: 0x0

    class FadeState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    bool _IsFadeEnd_k__BackingField; // 0x10
    char pad_11[0x7];
    via::render::Mesh* _Mesh; // 0x18
    chainsaw::character::ch4fa::MaterialVariableController* _Material; // 0x20
    int32_t _FadeState; // 0x28
    float _Min; // 0x2c
    float _Max; // 0x30
    float _Target; // 0x34
    float _FadeTime; // 0x38
    float _FadeTime2; // 0x3c
    float _ElapsedTime; // 0x40
    int32_t _EaseType; // 0x44
    int32_t _EaseType2; // 0x48
    int32_t _State; // 0x4c
}; // Size: 0x50
#pragma pack(pop)
