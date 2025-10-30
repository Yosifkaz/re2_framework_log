#pragma once
#include "..\AppSingletonBase.hpp"
class System::Collections::Generic::List_1_chainsaw::CustomLevel_Ch1c0z0LegHoldTrapConveyor_;
class via::threading::SimpleReaderWriterLock;
class chainsaw::ContextID;
class chainsaw::CustomLevel_Ch1c0z0LegHoldTrapConveyor;
#pragma pack(push, 1)
class chainsaw::Ch1c0z0LegHoldTrapManager : public AppSingletonBase {
public:
    via::threading::SimpleReaderWriterLock* _ConveyorLock; // 0x10
    via::threading::SimpleReaderWriterLock* _UseTrapLock; // 0x18
    System::Collections::Generic::List_1_chainsaw::CustomLevel_Ch1c0z0LegHoldTrapConveyor_* _ActiveConveyorList; // 0x20
    bool _UsingLegHoldTrap; // 0x28
    char pad_29[0x7];
    chainsaw::ContextID* _TempAllocID; // 0x30
    chainsaw::CustomLevel_Ch1c0z0LegHoldTrapConveyor* _TempAllocConveyor; // 0x38
    float _UsingTimer; // 0x40
    char pad_44[0x4];
}; // Size: 0x48
#pragma pack(pop)
