#pragma once
#include ".\AppObjectBase.hpp"
#include "..\System\ValueType.hpp"
class System::Collections::Generic::LinkedList_1_chainsaw::JetSkiRouteDirectionHistory::Data_;
#pragma pack(push, 1)
class chainsaw::JetSkiRouteDirectionHistory : public chainsaw::AppObjectBase {
public:
    class Data : public System::ValueType {
    public:
        float Angle; // 0x10
        float ElapsedTime; // 0x14
    }; // Size: 0x18

    class Data__ {
    }; // Size: 0x0

    float _AccumulationTime_k__BackingField; // 0x10
    float _TargetFPS_k__BackingField; // 0x14
    System::Collections::Generic::LinkedList_1_chainsaw::JetSkiRouteDirectionHistory::Data_* _Datas; // 0x18
    System::Collections::Generic::LinkedList_1_chainsaw::JetSkiRouteDirectionHistory::Data_* _UnusedDatas; // 0x20
    float _AccumulatedTime; // 0x28
    char pad_2c[0x4];
}; // Size: 0x30
#pragma pack(pop)
