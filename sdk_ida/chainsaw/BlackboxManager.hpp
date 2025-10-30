#pragma once
#include "..\System\Enum.hpp"
#include "..\AppSingletonBase.hpp"
class chainsaw::Blackbox__;
#pragma pack(push, 1)
class chainsaw::BlackboxManager : public AppSingletonBase {
public:
    class Category__ {
    }; // Size: 0x0

    class Category : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::Blackbox__* BlackboxList; // 0x10
}; // Size: 0x18
#pragma pack(pop)
