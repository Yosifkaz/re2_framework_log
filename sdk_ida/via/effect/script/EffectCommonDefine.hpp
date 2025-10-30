#pragma once
#include "..\..\clr\ManagedObject.hpp"
#include "..\..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::effect::script::EffectCommonDefine : public via::clr::ManagedObject {
public:
    class EffectEndType__ {
    }; // Size: 0x0

    class EffectActionOnProviderDestroy__ {
    }; // Size: 0x0

    class EffectActionOnParentDisappear__ {
    }; // Size: 0x0

    class EffectActionOnCulling__ {
    }; // Size: 0x0

    class EffectActionOnProviderDestroy : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class EffectActionOnParentDisappear : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class EffectActionOnCulling : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class EffectEndType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

}; // Size: 0x10
#pragma pack(pop)
