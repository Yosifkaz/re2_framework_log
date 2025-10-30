#pragma once
#include ".\GuiParamHolderBase.hpp"
#include "..\via\vec3.hpp"
#include "..\via\Size.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::CommandMenuGuiParamHolder : public chainsaw::GuiParamHolderBase {
public:
    class BgParam : public chainsaw::AppObjectBase {
    public:
        class Data : public chainsaw::AppObjectBase {
        public:
            int32_t _Mode; // 0x10
            via::Size _BgSize; // 0x14
            via::Size _BgRectSize; // 0x2c
        }; // Size: 0x44

        class Data__ {
        }; // Size: 0x0

        via::Size _SlotSize; // 0x10
    }; // Size: 0x28

    class DispParam : public chainsaw::AppObjectBase {
    public:
        via::vec3 _Offset_2d_KeyTreasure; // 0x10
        char pad_2c[0x4];
        via::vec3 _Offset_2d_Custom; // 0x30
        char pad_4c[0x10];
    }; // Size: 0x5c

    chainsaw::CommandMenuGuiParamHolder::BgParam* _BgParam; // 0x10
    chainsaw::CommandMenuGuiParamHolder::DispParam* _DispParam; // 0x18
    int32_t _GuiType_k__BackingField; // 0x20
    char pad_24[0x4];
}; // Size: 0x28
#pragma pack(pop)
