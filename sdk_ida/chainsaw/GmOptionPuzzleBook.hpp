#pragma once
#include ".\AppObjectBase.hpp"
#include ".\GmOption.hpp"
#pragma pack(push, 1)
class chainsaw::GmOptionPuzzleBook : public chainsaw::GmOption {
public:
    class Data : public chainsaw::AppObjectBase {
    public:
        bool Set; // 0x10
        char pad_11[0x3];
        int32_t InitPos; // 0x14
        bool InitFace; // 0x18
        char pad_19[0x3];
        int32_t CorrectPos; // 0x1c
        bool CorrectFace; // 0x20
        char pad_21[0x3];
    }; // Size: 0x24

    class Data__ {
    }; // Size: 0x0

    chainsaw::GmOptionPuzzleBook::Data__* Datas; // 0x50
}; // Size: 0x58
#pragma pack(pop)
