#pragma once
#include "..\..\via\Float4.hpp"
#include ".\CustomFilterController.hpp"
#include "..\..\System\Enum.hpp"
class chainsaw::SpecialEyeFilterController;
#pragma pack(push, 1)
class chainsaw::posteffect::CustomFilterController_AO : public chainsaw::posteffect::CustomFilterController {
public:
    class SpecialEyeCreateMask_ParamIdx__ {
    }; // Size: 0x0

    class SpecialEyeBlurMask_ParamIdx__ {
    }; // Size: 0x0

    class SpecialEyeSharpness_ParamIdx__ {
    }; // Size: 0x0

    class SpecialEyeCreateMask_ParamIdx : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class SpecialEyeBlurMask_ParamIdx : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class SpecialEyeSharpness_ParamIdx : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::SpecialEyeFilterController* _SpecialEyeFilterController_k__BackingField; // 0xe8
    bool _SpecialEyeEnabled; // 0xf0
    char pad_f1[0x3];
    float _SpecialEyeHorizontalBlurWidth; // 0xf4
    float _SpecialEyeVerticalBlurWidth; // 0xf8
    bool _SpecialEyeSightMaskEnabled; // 0xfc
    char pad_fd[0x3];
    float _SpecialEyeMasterAlpha; // 0x100
    via::Float4 _SpecialEyeInterleavedScale; // 0x104
}; // Size: 0x124
#pragma pack(pop)
