#pragma once
#include ".\Selector.hpp"
#include ".\SelectorTrackInfo.hpp"
#pragma pack(push, 1)
class via::fsm::SelectorGraph : public via::fsm::Selector {
public:
    class TransitionTrackInfo : public via::fsm::SelectorTrackInfo {
        char pad_8[0x8];
    }; // Size: 0x10

    char pad_10[0x50];
}; // Size: 0x60
#pragma pack(pop)
