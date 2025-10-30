#pragma once
#include "..\System\Nullable_1_via\vec3_.hpp"
#include ".\AppBehaviorBase.hpp"
#include "..\System\Enum.hpp"
class System::Collections::Generic::List_1_via::OBB_;
class chainsaw::Timer;
#pragma pack(push, 1)
class chainsaw::Ch7k0z0SurpriseWarp : public chainsaw::AppBehaviorBase {
public:
    class Routine__ {
    }; // Size: 0x0

    class Routine : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::Collections::Generic::List_1_via::OBB_* _WarpAreaList; // 0x50
    float _WarpDisableRange; // 0x58
    float _StartUpSec; // 0x5c
    float _StartUpRange; // 0x60
    int32_t _CurrentRoutine_k__BackingField; // 0x64
    char pad_68[0x8];
    System::Nullable_1_via::vec3_ _InsidePlayerPos_k__BackingField; // 0x70
}; // Size: 0xac
#pragma pack(pop)
