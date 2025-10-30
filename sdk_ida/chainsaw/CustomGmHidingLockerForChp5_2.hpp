#pragma once
#include ".\AppBehaviorBase.hpp"
class System::String;
class chainsaw::CustomGmSpeech;
#pragma pack(push, 1)
class chainsaw::CustomGmHidingLockerForChp5_2 : public chainsaw::AppBehaviorBase {
public:
    System::String* _Key; // 0x50
    chainsaw::CustomGmSpeech* _Speech; // 0x58
}; // Size: 0x60
#pragma pack(pop)
