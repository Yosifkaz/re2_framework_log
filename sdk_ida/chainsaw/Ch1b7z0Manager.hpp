#pragma once
#include "..\AppSingletonBase.hpp"
class System::Collections::Generic::List_1_chainsaw::Ch1b7z0NaviCutMoveCheck_;
class System::Collections::Generic::List_1_chainsaw::Ch1b7z0CoverPoint_;
class System::Collections::Generic::List_1_chainsaw::Ch1b7z0KnifeAreaInfo_;
class System::Collections::Generic::List_1_chainsaw::Ch1b7z0AreaInfo_;
class System::Collections::Generic::List_1_chainsaw::Ch1b7z0ClimbShotPoint_;
class System::Collections::Generic::List_1_chainsaw::Ch1b7z0BreakObject_;
class System::Collections::Generic::List_1_chainsaw::Ch1b7z0OnePoint_;
class via::threading::SimpleReaderWriterLock;
class System::Collections::Generic::List_1_chainsaw::GmSmokeBag_;
class System::Collections::Generic::List_1_chainsaw::Ch1b7z0GrabPoint_;
class System::Collections::Generic::List_1_chainsaw::Ch1b7z0NaviCut_;
class System::Collections::Generic::List_1_chainsaw::Ch1b7z0TrapPoint_;
class System::Collections::Generic::List_1_chainsaw::Ch1b7z0InhibitArea_;
class System::Collections::Generic::List_1_chainsaw::Ch1b7z0TwoAreaAttackPoint_;
class System::Collections::Generic::List_1_chainsaw::Ch1b7z0ExitPoint_;
class System::Collections::Generic::List_1_chainsaw::Ch1b7z0FallPunchArea_;
class System::Collections::Generic::List_1_chainsaw::Ch1b7z0DirectMoveArea_;
class System::Collections::Generic::List_1_chainsaw::EnemyPlayVoiceArea_;
class System::Collections::Generic::List_1_chainsaw::Ch1b7z0ChangeThinkType_;
class System::Collections::Generic::List_1_chainsaw::Ch1b7z0ItemReset_;
class System::Collections::Generic::List_1_chainsaw::Ch1b7z0HeadUpdater_;
#pragma pack(push, 1)
class chainsaw::Ch1b7z0Manager : public AppSingletonBase {
public:
    System::Collections::Generic::List_1_chainsaw::Ch1b7z0CoverPoint_* _CoverPointList_k__BackingField; // 0x10
    System::Collections::Generic::List_1_chainsaw::Ch1b7z0ClimbShotPoint_* _ClimbShotPointList_k__BackingField; // 0x18
    System::Collections::Generic::List_1_chainsaw::Ch1b7z0BreakObject_* _BreakObjectList_k__BackingField; // 0x20
    System::Collections::Generic::List_1_chainsaw::Ch1b7z0OnePoint_* _OnePointList_k__BackingField; // 0x28
    System::Collections::Generic::List_1_chainsaw::Ch1b7z0GrabPoint_* _GrabPointList_k__BackingField; // 0x30
    System::Collections::Generic::List_1_chainsaw::GmSmokeBag_* _GmSmokeBagList_k__BackingField; // 0x38
    System::Collections::Generic::List_1_chainsaw::Ch1b7z0NaviCut_* _NaviCutList_k__BackingField; // 0x40
    System::Collections::Generic::List_1_chainsaw::Ch1b7z0NaviCutMoveCheck_* _NaviCutMoveCheckList_k__BackingField; // 0x48
    System::Collections::Generic::List_1_chainsaw::Ch1b7z0TrapPoint_* _TrapPointList_k__BackingField; // 0x50
    System::Collections::Generic::List_1_chainsaw::Ch1b7z0InhibitArea_* _InhibitAreaList_k__BackingField; // 0x58
    System::Collections::Generic::List_1_chainsaw::Ch1b7z0AreaInfo_* _AreaInfoList_k__BackingField; // 0x60
    System::Collections::Generic::List_1_chainsaw::Ch1b7z0TwoAreaAttackPoint_* _TwoAreaAttackPointList_k__BackingField; // 0x68
    System::Collections::Generic::List_1_chainsaw::Ch1b7z0ExitPoint_* _ExitPointList_k__BackingField; // 0x70
    System::Collections::Generic::List_1_chainsaw::Ch1b7z0FallPunchArea_* _FallPunchAreaList_k__BackingField; // 0x78
    System::Collections::Generic::List_1_chainsaw::Ch1b7z0KnifeAreaInfo_* _KnifeAreaInfoList_k__BackingField; // 0x80
    System::Collections::Generic::List_1_chainsaw::Ch1b7z0DirectMoveArea_* _DirectMoveAreaList_k__BackingField; // 0x88
    System::Collections::Generic::List_1_chainsaw::EnemyPlayVoiceArea_* _PlayVoiceAreaList_k__BackingField; // 0x90
    System::Collections::Generic::List_1_chainsaw::Ch1b7z0ChangeThinkType_* _ChangeThinkTypeList_k__BackingField; // 0x98
    System::Collections::Generic::List_1_chainsaw::Ch1b7z0ItemReset_* _Ch1b7z0ItemResetList_k__BackingField; // 0xa0
    System::Collections::Generic::List_1_chainsaw::Ch1b7z0HeadUpdater_* _Ch1b7z0HeadList_k__BackingField; // 0xa8
    via::threading::SimpleReaderWriterLock* mRWLock; // 0xb0
}; // Size: 0xb8
#pragma pack(pop)
