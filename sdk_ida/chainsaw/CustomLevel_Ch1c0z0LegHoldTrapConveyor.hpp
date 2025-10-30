#pragma once
#include ".\AppBehaviorBase.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::ContextID;
class via::threading::SimpleReaderWriterLock;
class System::Collections::Generic::List_1_chainsaw::CustomLevel_Ch1c0z0LegHoldTrapConveyor::LegHoldTrapParam_;
class System::Collections::Generic::List_1_chainsaw::ContextID_;
#pragma pack(push, 1)
class chainsaw::CustomLevel_Ch1c0z0LegHoldTrapConveyor : public chainsaw::AppBehaviorBase {
public:
    class LegHoldTrapParam : public chainsaw::AppObjectBase {
    public:
        chainsaw::ContextID* _ID_k__BackingField; // 0x10
        bool _Enabled_k__BackingField; // 0x18
        char pad_19[0x3];
        float _ReserveTimer_k__BackingField; // 0x1c
        bool _IsReserved; // 0x20
        char pad_21[0x7];
    }; // Size: 0x28

    class LegHoldTrapParam__ {
    }; // Size: 0x0

    System::Collections::Generic::List_1_chainsaw::ContextID_* _LegHoldTrapIDList; // 0x50
    System::Collections::Generic::List_1_chainsaw::CustomLevel_Ch1c0z0LegHoldTrapConveyor::LegHoldTrapParam_* LegHoldTrapParams; // 0x58
    via::threading::SimpleReaderWriterLock* _LegHoldTrapParamLock; // 0x60
}; // Size: 0x68
#pragma pack(pop)
