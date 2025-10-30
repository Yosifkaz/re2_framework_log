#pragma once
#include "..\System\Enum.hpp"
#include "..\AppSingletonBase.hpp"
#include ".\AppObjectBase.hpp"
class System::Collections::Generic::Dictionary_2_via::Behavior_chainsaw::IAppTaskExecutor_;
class via::threading::SimpleReaderWriterLock;
#pragma pack(push, 1)
class chainsaw::AppTaskExecutor : public AppSingletonBase {
public:
    class TaskUnit : public chainsaw::AppObjectBase {
    public:
        class __c {
        }; // Size: 0x0

        System::Collections::Generic::Dictionary_2_via::Behavior_chainsaw::IAppTaskExecutor_* _Task; // 0x10
        via::threading::SimpleReaderWriterLock* _RWLock; // 0x18
    }; // Size: 0x20

    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::AppTaskExecutor::TaskUnit* _UpdateSceneTaskUnit; // 0x10
    chainsaw::AppTaskExecutor::TaskUnit* _BehaviorTreeTaskUnit; // 0x18
    chainsaw::AppTaskExecutor::TaskUnit* _MotionFsmTaskUnit; // 0x20
    chainsaw::AppTaskExecutor::TaskUnit* _BehaviorUpdateTaskUnit; // 0x28
}; // Size: 0x30
#pragma pack(pop)
