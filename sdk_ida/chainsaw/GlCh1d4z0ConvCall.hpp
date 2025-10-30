#pragma once
#include ".\GlBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::EnemyBaseContext;
class chainsaw::CommonGimmickSensor;
class chainsaw::MessageSettings;
class chainsaw::ContextID;
#pragma pack(push, 1)
class chainsaw::GlCh1d4z0ConvCall : public chainsaw::GlBase {
public:
    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::CommonGimmickSensor* _Sensor; // 0x50
    chainsaw::ContextID* _Target; // 0x58
    chainsaw::EnemyBaseContext* _Enemy; // 0x60
    chainsaw::MessageSettings* _Msg; // 0x68
    int32_t _Routine; // 0x70
    int32_t _Rno0_k__BackingField; // 0x74
}; // Size: 0x78
#pragma pack(pop)
