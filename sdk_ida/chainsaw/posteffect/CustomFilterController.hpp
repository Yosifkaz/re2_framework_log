#pragma once
#include "..\..\via\Float4.hpp"
#include "..\..\System\Enum.hpp"
#include "..\AppBehaviorBase.hpp"
class via::render::TextureResourceHolder;
class via::render::CustomFilter;
class chainsaw::posteffect::CustomFilterSetting;
class System::Object;
#pragma pack(push, 1)
class chainsaw::posteffect::CustomFilterController : public chainsaw::AppBehaviorBase {
public:
    class UseBitFlags__ {
    }; // Size: 0x0

    class CustomLDR_ParamIdx__ {
    }; // Size: 0x0

    class Sharpness_ParamIdx__ {
    }; // Size: 0x0

    class UseBitFlags : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class CustomLDR_ParamIdx : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class Sharpness_ParamIdx : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    float _Saturation; // 0x50
    via::Float4 _GreenDiff; // 0x54
    via::Float4 _ColorDiffRate; // 0x74
    char pad_94[0x4];
    via::render::TextureResourceHolder* _Overlay; // 0x98
    via::render::TextureResourceHolder* _NullWhite; // 0xa0
    via::render::TextureResourceHolder* _NullBlack; // 0xa8
    chainsaw::posteffect::CustomFilterSetting* _DefaultCustomFilterSetting; // 0xb0
    chainsaw::posteffect::CustomFilterSetting* _RetroCustomFilterSetting; // 0xb8
    chainsaw::posteffect::CustomFilterSetting* _VillainCustomFilterSetting; // 0xc0
    uint32_t _UseFlags; // 0xc8
    int32_t _CurrentType; // 0xcc
    System::Object* _LockObject; // 0xd0
    via::render::CustomFilter* _RefCustomFilter; // 0xd8
    bool _IsRequestDisableFilter; // 0xe0
    char pad_e1[0x7];
}; // Size: 0xe8
#pragma pack(pop)
