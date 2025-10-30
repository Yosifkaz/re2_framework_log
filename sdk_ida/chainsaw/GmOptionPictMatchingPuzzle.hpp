#pragma once
#include ".\GmOption.hpp"
#include ".\AppObjectBase.hpp"
class System::Int32__;
#pragma pack(push, 1)
class chainsaw::GmOptionPictMatchingPuzzle : public chainsaw::GmOption {
public:
    class Data : public chainsaw::AppObjectBase {
    public:
        System::Int32__* _LinkageIndex; // 0x10
    }; // Size: 0x18

    class Data__ {
    }; // Size: 0x0

    chainsaw::GmOptionPictMatchingPuzzle::Data__* _Datas; // 0x50
}; // Size: 0x58
#pragma pack(pop)
