#pragma once
#include "..\System\Guid.hpp"
#include ".\AppObjectBase.hpp"
#include ".\AppBehaviorBase.hpp"
class chainsaw::MotionTransitionEventDelegate;
class chainsaw::MotionExpressionEventDelegate;
class chainsaw::MotionLayerUpdatedEventDelegate;
class System::Collections::Generic::List_1_chainsaw::MotionEventMediator::LayerUpdatedEventTask_;
class _0;
class System::Collections::Generic::List_1_chainsaw::MotionEventMediator::ExpressionEventTask_;
class chainsaw::MotionRootApplyEventDelegate;
class System::Delegate;
class via::motion::Motion;
class __1;
class chainsaw::MotionSpecifiedExpressionEventDelegate;
class via::threading::SimpleReaderWriterLock;
class _1;
class System::Collections::Generic::List_1_chainsaw::MotionEventMediator::TransitionEventTask_;
class System::Collections::Generic::List_1_chainsaw::MotionEventMediator::RootApplyEventTask_;
class System::Collections::Generic::List_1__chainsaw::MotionEventMediator::SpecifiedExpressionEventTask__mscorl16844076317145454707;
class via::threading::SimpleReaderWriterLock__;
#pragma pack(push, 1)
class chainsaw::MotionEventMediator : public chainsaw::AppBehaviorBase {
public:
    class EventTask : public chainsaw::AppObjectBase {
    public:
        System::Guid _Guid_k__BackingField; // 0x10
    }; // Size: 0x30

    class EventTaskBase_1__T__application__Version=0 {
    public:
        class _0 {
        public:
            class _0 {
            public:
                class _0__Culture=neutral__Publ2620850461730269699 {
                public:
                    _0* Delegate; // 0x0
                }; // Size: 0x8

            }; // Size: 0x0

        }; // Size: 0x0

    }; // Size: 0x0

    class EventTaskBase_1_chainsaw {
    public:
        class MotionTransitionEventDelegate_ {
        public:
            char pad_0[0x30];
            chainsaw::MotionTransitionEventDelegate* Delegate; // 0x30
        }; // Size: 0x38

        class MotionLayerUpdatedEventDelegate_ {
        public:
            char pad_0[0x30];
            chainsaw::MotionLayerUpdatedEventDelegate* Delegate; // 0x30
        }; // Size: 0x38

        class MotionRootApplyEventDelegate_ {
        public:
            char pad_0[0x30];
            chainsaw::MotionRootApplyEventDelegate* Delegate; // 0x30
        }; // Size: 0x38

        class MotionExpressionEventDelegate_ {
        public:
            char pad_0[0x30];
            chainsaw::MotionExpressionEventDelegate* Delegate; // 0x30
        }; // Size: 0x38

        class MotionSpecifiedExpressionEventDelegate_ {
        public:
            char pad_0[0x30];
            chainsaw::MotionSpecifiedExpressionEventDelegate* Delegate; // 0x30
        }; // Size: 0x38

    }; // Size: 0x0

    class TransitionEventTask : public chainsaw::MotionEventMediator::EventTask {
        char pad_30[0x8];
    }; // Size: 0x38

    class TransitionEventTask__ {
    }; // Size: 0x0

    class LayerUpdatedEventTask : public chainsaw::MotionEventMediator::EventTask {
        char pad_30[0x8];
    }; // Size: 0x38

    class LayerUpdatedEventTask__ {
    }; // Size: 0x0

    class RootApplyEventTask : public chainsaw::MotionEventMediator::EventTask {
        char pad_30[0x8];
    }; // Size: 0x38

    class RootApplyEventTask__ {
    }; // Size: 0x0

    class ExpressionEventTask : public chainsaw::MotionEventMediator::EventTask {
        char pad_30[0x8];
    }; // Size: 0x38

    class ExpressionEventTask__ {
    }; // Size: 0x0

    class SpecifiedExpressionEventTask : public chainsaw::MotionEventMediator::EventTask {
        char pad_30[0x8];
    }; // Size: 0x38

    class SpecifiedExpressionEventTask__ {
    }; // Size: 0x0

    class __c__DisplayClass71_0_1__T__application__Version=0 {
    public:
        class _0 {
        public:
            class _0 {
            public:
                class _0__Culture=neutr4534534927808926109 {
                public:
                    System::Guid guid; // 0x0
                }; // Size: 0x20

            }; // Size: 0x0

        }; // Size: 0x0

    }; // Size: 0x0

    class __c__DisplayClass72_0_2__TTask__application__Version=0 {
    public:
        class _0 {
        public:
            class _0 {
            public:
                class _0__Culture=n6347381773641408437 {
                public:
                    _1* eventDelegate; // 0x0
                }; // Size: 0x8

            }; // Size: 0x0

        }; // Size: 0x0

    }; // Size: 0x0

    class __c__DisplayClass71_0_1___0_ {
    public:
        System::Guid guid; // 0x0
    }; // Size: 0x20

    class __c__DisplayClass72_0_2___0___1_ {
    public:
        __1* eventDelegate; // 0x0
    }; // Size: 0x8

    class __c__DisplayClass71_0_1_chainsaw {
    public:
        class MotionEventMediator {
        public:
            class TransitionEventTas629986110963077359 {
            public:
                char pad_0[0x10];
                System::Guid guid; // 0x10
            }; // Size: 0x30

            class LayerUpdatedEventT10384805429016729943 {
            public:
                char pad_0[0x10];
                System::Guid guid; // 0x10
            }; // Size: 0x30

            class RootApplyEventTask12638246574183565390 {
            public:
                char pad_0[0x10];
                System::Guid guid; // 0x10
            }; // Size: 0x30

            class ExpressionEventTas629986110963077359 {
            public:
                char pad_0[0x10];
                System::Guid guid; // 0x10
            }; // Size: 0x30

            class SpecifiedExpressio9771030131994283359 {
            public:
                char pad_0[0x10];
                System::Guid guid; // 0x10
            }; // Size: 0x30

        }; // Size: 0x0

    }; // Size: 0x0

    class __c__DisplayClass72_0_2_chainsaw {
    public:
        class MotionEventMediator {
        public:
            class TransitionEventTas7239796828626119424 {
            public:
                char pad_0[0x10];
                chainsaw::MotionTransitionEventDelegate* eventDelegate; // 0x10
            }; // Size: 0x18

            class LayerUpdatedEventT10305516522532345631 {
            public:
                char pad_0[0x10];
                chainsaw::MotionLayerUpdatedEventDelegate* eventDelegate; // 0x10
            }; // Size: 0x18

            class RootApplyEventTask616294785231260928 {
            public:
                char pad_0[0x10];
                chainsaw::MotionRootApplyEventDelegate* eventDelegate; // 0x10
            }; // Size: 0x18

            class ExpressionEventTas2474079353394659177 {
            public:
                char pad_0[0x10];
                chainsaw::MotionExpressionEventDelegate* eventDelegate; // 0x10
            }; // Size: 0x18

            class SpecifiedExpressio14113483308564544709 {
            public:
                char pad_0[0x10];
                chainsaw::MotionSpecifiedExpressionEventDelegate* eventDelegate; // 0x10
            }; // Size: 0x18

        }; // Size: 0x0

    }; // Size: 0x0

    System::Collections::Generic::List_1_chainsaw::MotionEventMediator::TransitionEventTask_* _TransitionEventTasks_k__BackingField; // 0x50
    via::threading::SimpleReaderWriterLock* _LockTransitionEventTasks; // 0x58
    System::Collections::Generic::List_1_chainsaw::MotionEventMediator::LayerUpdatedEventTask_* _LayerUpdatedEventTasks_k__BackingField; // 0x60
    via::threading::SimpleReaderWriterLock* _LockLayerUpdatedEventTasks; // 0x68
    bool _EnabledRootApply_k__BackingField; // 0x70
    char pad_71[0x7];
    System::Collections::Generic::List_1_chainsaw::MotionEventMediator::RootApplyEventTask_* _RootApplyEventTasks_k__BackingField; // 0x78
    via::threading::SimpleReaderWriterLock* _LockRootApplyEventTasks; // 0x80
    System::Collections::Generic::List_1_chainsaw::MotionEventMediator::ExpressionEventTask_* _ExpressionEventTasks_k__BackingField; // 0x88
    via::threading::SimpleReaderWriterLock* _LockExpressionEventTasks; // 0x90
    System::Collections::Generic::List_1__chainsaw::MotionEventMediator::SpecifiedExpressionEventTask__mscorl16844076317145454707* _SpecifiedExpressionEventTasks_k__BackingField; // 0x98
    via::threading::SimpleReaderWriterLock__* _LockSpecifiedExpressionEventTasks; // 0xa0
    int32_t _ExpressionId_k__BackingField; // 0xa8
    char pad_ac[0x4];
    via::motion::Motion* _Motion_k__BackingField; // 0xb0
}; // Size: 0xb8
#pragma pack(pop)
