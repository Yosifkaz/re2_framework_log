#pragma once
#include ".\GmOption.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::GmOptionMarkMatchingPuzzle : public chainsaw::GmOption {
public:
    class Data : public chainsaw::AppObjectBase {
    public:
        bool _IsFrontSideInit; // 0x10
        bool _IsFrontSideCorrect; // 0x11
    }; // Size: 0x12

    class Data__ {
    }; // Size: 0x0

    chainsaw::GmOptionMarkMatchingPuzzle::Data__* _Datas; // 0x50
}; // Size: 0x58
#pragma pack(pop)
