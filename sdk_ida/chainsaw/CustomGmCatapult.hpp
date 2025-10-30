#pragma once
#include "..\via\OBB.hpp"
#include ".\AppBehaviorBase.hpp"
class Param;
class chainsaw::PortrayalSettings;
class chainsaw::ContextID__;
class chainsaw::GmCatapult;
class chainsaw::ObjectMoveSettings;
class chainsaw::GmOptionCatapult;
class chainsaw::MotionJackSupplier;
class Param;
class System::Collections::Generic::List_1_chainsaw::ContextID_;
#pragma pack(push, 1)
class chainsaw::CustomGmCatapult : public chainsaw::AppBehaviorBase {
public:
    chainsaw::ContextID__* _UserList; // 0x50
    char pad_58[0x8];
    via::OBB _PlSearchArea; // 0x60
    char pad_cc[0x4];
    chainsaw::MotionJackSupplier* _MotionJack; // 0xd0
    chainsaw::PortrayalSettings* _Portrayal; // 0xd8
    chainsaw::GmOptionCatapult* _Option; // 0xe0
    bool _bNeedInterp; // 0xe8
    char pad_e9[0x7];
    System::Collections::Generic::List_1_chainsaw::ContextID_* _UserWorkList; // 0xf0
    bool _IsEnd; // 0xf8
    char pad_f9[0x7];
}; // Size: 0x100
#pragma pack(pop)
