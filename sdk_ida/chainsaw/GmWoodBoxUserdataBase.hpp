#pragma once
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::GmWoodBoxUserdataBase : public chainsaw::AppUserdataBase {
public:
    class WindClass : public chainsaw::AppObjectBase {
    public:
        float _WindRate; // 0x10
    }; // Size: 0x14

    chainsaw::GmWoodBoxUserdataBase::WindClass* _WindClass; // 0x20
}; // Size: 0x28
#pragma pack(pop)
