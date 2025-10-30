#pragma once
#include "..\AppSingletonBase.hpp"
class System::Collections::Generic::List_1_chainsaw::Ch4f9z0HeadUpdater_;
class System::Collections::Generic::List_1_chainsaw::ObstacleInfoClass_;
class System::Collections::Generic::List_1_chainsaw::Ch4f9z0HookShotFatalPoint_;
class System::Collections::Generic::List_1_chainsaw::Ch4f9z0NarrawDownDirectionArea_;
class via::threading::SimpleReaderWriterLock;
#pragma pack(push, 1)
class chainsaw::Ch4f9z0Manager : public AppSingletonBase {
public:
    System::Collections::Generic::List_1_chainsaw::ObstacleInfoClass_* _ObstacleInfoList_k__BackingField; // 0x10
    System::Collections::Generic::List_1_chainsaw::Ch4f9z0HookShotFatalPoint_* _FatalPoints_k__BackingField; // 0x18
    System::Collections::Generic::List_1_chainsaw::Ch4f9z0NarrawDownDirectionArea_* _DownArea_k__BackingField; // 0x20
    System::Collections::Generic::List_1_chainsaw::Ch4f9z0HeadUpdater_* _Ch4f9z0HeadList_k__BackingField; // 0x28
    via::threading::SimpleReaderWriterLock* _FatalPointLock; // 0x30
}; // Size: 0x38
#pragma pack(pop)
