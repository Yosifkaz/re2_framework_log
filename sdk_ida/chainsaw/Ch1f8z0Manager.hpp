#pragma once
#include "..\AppSingletonBase.hpp"
class System::Collections::Generic::List_1_chainsaw::Ch1fdz0HeadUpdater_;
class via::threading::SimpleReaderWriterLock;
class System::Collections::Generic::List_1_chainsaw::Ch1f8z0DashAttackLine_;
class System::Collections::Generic::List_1_chainsaw::Ch1f8z0Ch1d3z0DownPoint_;
class System::Collections::Generic::List_1_chainsaw::Ch1f8z0Ch1d3z0UpPoint_;
class System::Collections::Generic::List_1_chainsaw::Ch1f8z0JumpAttackPoint_;
class System::Collections::Generic::List_1_chainsaw::Ch1f8z0ActionFlagOn_;
class System::Collections::Generic::List_1_chainsaw::Ch1f8z0GrabPoint_;
class System::Collections::Generic::List_1_chainsaw::Ch1f8z0GroundTentacleAttackPoint_;
class System::Collections::Generic::List_1_chainsaw::GmCh1f8BreakFloor_;
class System::Collections::Generic::List_1_chainsaw::Ch1f8z0FootLockInfo_;
class System::Collections::Generic::List_1_chainsaw::Ch1f8z0ForceActionArea_;
#pragma pack(push, 1)
class chainsaw::Ch1f8z0Manager : public AppSingletonBase {
public:
    System::Collections::Generic::List_1_chainsaw::Ch1f8z0Ch1d3z0UpPoint_* _Ch1d3z0UpPointList_k__BackingField; // 0x10
    System::Collections::Generic::List_1_chainsaw::Ch1f8z0Ch1d3z0DownPoint_* _Ch1d3z0DownPointList_k__BackingField; // 0x18
    System::Collections::Generic::List_1_chainsaw::Ch1f8z0JumpAttackPoint_* _JumpAttackPointList_k__BackingField; // 0x20
    System::Collections::Generic::List_1_chainsaw::Ch1f8z0ActionFlagOn_* _ActionFlagNoList_k__BackingField; // 0x28
    System::Collections::Generic::List_1_chainsaw::Ch1fdz0HeadUpdater_* _Ch1fdz0HeadList_k__BackingField; // 0x30
    System::Collections::Generic::List_1_chainsaw::Ch1f8z0GrabPoint_* _Ch1f8z0GrabPointList_k__BackingField; // 0x38
    System::Collections::Generic::List_1_chainsaw::Ch1f8z0DashAttackLine_* _Ch1f8z0DashAttackLineList_k__BackingField; // 0x40
    via::threading::SimpleReaderWriterLock* mRWLock; // 0x48
    System::Collections::Generic::List_1_chainsaw::Ch1f8z0GroundTentacleAttackPoint_* _GroundTentacleAttackPointList_k__BackingField; // 0x50
    System::Collections::Generic::List_1_chainsaw::GmCh1f8BreakFloor_* _Ch1f8BreakFloorList_k__BackingField; // 0x58
    System::Collections::Generic::List_1_chainsaw::Ch1fdz0HeadUpdater_* __shuffleCh1fdz0HeadList_k__BackingField; // 0x60
    System::Collections::Generic::List_1_chainsaw::Ch1f8z0FootLockInfo_* _FootLockInfoList_k__BackingField; // 0x68
    System::Collections::Generic::List_1_chainsaw::Ch1f8z0ForceActionArea_* __ForceActionAreaList_k__BackingField; // 0x70
}; // Size: 0x78
#pragma pack(pop)
