#pragma once
#include "..\GmMatchingPuzzleBase_1\RoutineType_chainsaw\GimmickSubPictMatchingPuzzle_.hpp"
class chainsaw::ClapperboardSettings;
class System::Collections::Generic::List_1_chainsaw::GimmickSubPictMatchingPuzzle_;
class chainsaw::ContextID;
class System::Action;
class chainsaw::MotionJackSupplier;
class chainsaw::PortrayalSettings;
#pragma pack(push, 1)
class chainsaw::GmMatchingPuzzleBase_1_chainsaw::GimmickSubPictMatchingPuzzle_ {
public:
    char pad_0[0x90];
    chainsaw::GmMatchingPuzzleBase_1::RoutineType_chainsaw::GimmickSubPictMatchingPuzzle_ _Routine; // 0x90
    char pad_a4[0x4];
    System::Action* _AddActOnPieceControl; // 0xa8
    chainsaw::ContextID* _User; // 0xb0
    chainsaw::MotionJackSupplier* _MotionJack; // 0xb8
    chainsaw::ClapperboardSettings* _Clapperboard; // 0xc0
    chainsaw::PortrayalSettings* _Portrayal; // 0xc8
}; // Size: 0xd0
#pragma pack(pop)
