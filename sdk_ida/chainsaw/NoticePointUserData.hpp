#pragma once
#include ".\AppUserdataBase.hpp"
class System::Collections::Generic::List_1_chainsaw::NoticePointParam_;
class System::Collections::Generic::List_1_chainsaw::NoticePointViewCheckParam_;
#pragma pack(push, 1)
class chainsaw::NoticePointUserData : public chainsaw::AppUserdataBase {
public:
    System::Collections::Generic::List_1_chainsaw::NoticePointViewCheckParam_* _ViewCheckList; // 0x20
    System::Collections::Generic::List_1_chainsaw::NoticePointParam_* _NoticePointList; // 0x28
}; // Size: 0x30
#pragma pack(pop)
