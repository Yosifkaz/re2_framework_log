#pragma once
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::ItemCombineKey;
class chainsaw::ItemCombineResult;
#pragma pack(push, 1)
class chainsaw::ItemCombineDefinitionUserData : public chainsaw::AppUserdataBase {
public:
    class Data : public chainsaw::AppObjectBase {
    public:
        chainsaw::ItemCombineKey* _Key; // 0x10
        chainsaw::ItemCombineResult* _Result; // 0x18
    }; // Size: 0x20

    class Data__ {
    }; // Size: 0x0

    chainsaw::ItemCombineDefinitionUserData::Data__* _Datas; // 0x20
}; // Size: 0x28
#pragma pack(pop)
