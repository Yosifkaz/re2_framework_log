#pragma once
#include "..\System\Enum.hpp"
#include "..\AppSingletonBase.hpp"
class share::FadeController__;
#pragma pack(push, 1)
class share::FadeManager : public AppSingletonBase {
public:
    class FadeType__ {
    }; // Size: 0x0

    class __c {
    }; // Size: 0x0

    class FadeType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    share::FadeController__* _FadeControllers; // 0x10
}; // Size: 0x18
#pragma pack(pop)
