#pragma once
#include "..\System\Nullable_1_chainsaw\character\ch4fbz0\WarpPattern_.hpp"
#include "..\via\vec3.hpp"
#include "..\AppSingletonBase.hpp"
class System::Collections::Generic::List_1_chainsaw::Ch4fbz0CharacterControllerArea_;
class chainsaw::Ch4fbz0ActionArea;
class System::Collections::Generic::List_1_chainsaw::Ch4fbz0ActionArea_;
class System::Collections::Generic::List_1_chainsaw::Ch4fbz0AttackArea_;
class chainsaw::Ch4fbz0DifferentAttackPointRequest;
class System::Collections::Generic::List_1_chainsaw::Ch4fbz0ForbidArea_;
class chainsaw::Ch4fbz0ForbidArea;
class chainsaw::character::ch4fbz0::Ch4fbz0ForbidActionInfo__;
class System::Collections::Generic::List_1_chainsaw::Ch4fbz0GimmickArea_;
class System::Collections::Generic::List_1__0_;
class chainsaw::Ch4fbz0AttackArea;
class via::threading::SimpleReaderWriterLock;
class chainsaw::Ch4fbz0WarpArea;
class System::Collections::Generic::List_1_chainsaw::Ch4fbz0WarpArea_;
class System::Collections::Generic::List_1_chainsaw::Ch4fbz0FlagArea_;
class Area;
class chainsaw::Ch4fbz0Context;
class _0;
class System::Collections::Generic::HashSet_1_System::UInt32_;
class chainsaw::Ch4fbz0CharacterControllerArea;
class chainsaw::Ch4fbz0FlagArea;
class chainsaw::Ch4fbz0GimmickArea;
#pragma pack(push, 1)
class chainsaw::Ch4fbz0Manager : public AppSingletonBase {
public:
    class ListBase_1__T__application__Version=0 {
    public:
        class _0 {
        public:
            class _0 {
            public:
                class _0__Culture=neutral__PublicKeyToken8615800217870301007 {
                public:
                    via::threading::SimpleReaderWriterLock* _ReadWriteLock_k__BackingField; // 0x0
                }; // Size: 0x8

            }; // Size: 0x0

        }; // Size: 0x0

    }; // Size: 0x0

    class ListBase_1_chainsaw {
    public:
        class Ch4fbz0WarpArea_ {
        public:
            char pad_0[0x10];
            System::Collections::Generic::List_1_chainsaw::Ch4fbz0WarpArea_* _List_k__BackingField; // 0x10
            via::threading::SimpleReaderWriterLock* _ReadWriteLock_k__BackingField; // 0x18
        }; // Size: 0x20

        class Ch4fbz0AttackArea_ {
        public:
            char pad_0[0x10];
            System::Collections::Generic::List_1_chainsaw::Ch4fbz0AttackArea_* _List_k__BackingField; // 0x10
            via::threading::SimpleReaderWriterLock* _ReadWriteLock_k__BackingField; // 0x18
        }; // Size: 0x20

        class Ch4fbz0ActionArea_ {
        public:
            char pad_0[0x10];
            System::Collections::Generic::List_1_chainsaw::Ch4fbz0ActionArea_* _List_k__BackingField; // 0x10
            via::threading::SimpleReaderWriterLock* _ReadWriteLock_k__BackingField; // 0x18
        }; // Size: 0x20

        class Ch4fbz0FlagArea_ {
        public:
            char pad_0[0x10];
            System::Collections::Generic::List_1_chainsaw::Ch4fbz0FlagArea_* _List_k__BackingField; // 0x10
            via::threading::SimpleReaderWriterLock* _ReadWriteLock_k__BackingField; // 0x18
        }; // Size: 0x20

        class Ch4fbz0ForbidArea_ {
        public:
            char pad_0[0x10];
            System::Collections::Generic::List_1_chainsaw::Ch4fbz0ForbidArea_* _List_k__BackingField; // 0x10
            via::threading::SimpleReaderWriterLock* _ReadWriteLock_k__BackingField; // 0x18
        }; // Size: 0x20

        class Ch4fbz0GimmickArea_ {
        public:
            char pad_0[0x10];
            System::Collections::Generic::List_1_chainsaw::Ch4fbz0GimmickArea_* _List_k__BackingField; // 0x10
            via::threading::SimpleReaderWriterLock* _ReadWriteLock_k__BackingField; // 0x18
        }; // Size: 0x20

        class Ch4fbz0CharacterControllerArea_ {
        public:
            char pad_0[0x10];
            System::Collections::Generic::List_1_chainsaw::Ch4fbz0CharacterControllerArea_* _List_k__BackingField; // 0x10
            via::threading::SimpleReaderWriterLock* _ReadWriteLock_k__BackingField; // 0x18
        }; // Size: 0x20

    }; // Size: 0x0

    class __c__DisplayClass49_0 {
    public:
        char pad_0[0x10];
        via::vec3 pos; // 0x10
    }; // Size: 0x2c

    class __c__DisplayClass50_0 {
    public:
        char pad_0[0x10];
        via::vec3 pos; // 0x10
    }; // Size: 0x2c

    class __c__DisplayClass52_0 {
    public:
        char pad_0[0x10];
        via::vec3 pos; // 0x10
        char pad_2c[0x4];
        chainsaw::Ch4fbz0WarpArea::Area* result; // 0x30
        float nearest; // 0x38
    }; // Size: 0x3c

    class __c__DisplayClass53_0 {
    public:
        char pad_0[0x10];
        via::vec3 emPos; // 0x10
        char pad_2c[0x4];
        int32_t mode; // 0x30
        char pad_34[0x4];
        chainsaw::Ch4fbz0Context* context; // 0x38
    }; // Size: 0x40

    class __c__DisplayClass54_0 {
    public:
        char pad_0[0x10];
        uint32_t result; // 0x10
        char pad_14[0xc];
        via::vec3 pos; // 0x20
        char pad_3c[0x10];
    }; // Size: 0x4c

    class __c__DisplayClass55_0 {
    public:
        char pad_0[0x10];
        uint32_t result; // 0x10
        char pad_14[0xc];
        via::vec3 pos; // 0x20
        char pad_3c[0x10];
    }; // Size: 0x4c

    class __c__DisplayClass56_0 {
    public:
        char pad_0[0x10];
        System::Collections::Generic::HashSet_1_System::UInt32_* forbidActions; // 0x10
        chainsaw::character::ch4fbz0::Ch4fbz0ForbidActionInfo__* presetInfo; // 0x18
        via::vec3 pos; // 0x20
        char pad_3c[0x10];
    }; // Size: 0x4c

    class __c__DisplayClass57_0 {
    public:
        char pad_0[0x10];
        via::vec3 pos; // 0x10
    }; // Size: 0x2c

    class __c__DisplayClass58_0 {
    public:
        char pad_0[0x10];
        via::vec3 pos; // 0x10
    }; // Size: 0x2c

    class __c__DisplayClass60_0 {
    public:
        char pad_0[0x10];
        via::vec3 myPos; // 0x10
        char pad_2c[0x4];
        chainsaw::Ch4fbz0DifferentAttackPointRequest* req; // 0x30
        char pad_38[0x8];
        via::vec3 targetPos; // 0x40
        char pad_5c[0x4];
        float distance; // 0x60
        float ignoreDistanceRate; // 0x64
        char pad_68[0x4];
    }; // Size: 0x6c

    class ListBase_1 {
    public:
        class __c__DisplayClass1_0__T__application__Version=0 {
        public:
            class _0 {
            public:
                class _0 {
                public:
                    class _0__Culture=ne9755032620681027260 {
                    public:
                        _0* item; // 0x0
                    }; // Size: 0x8

                }; // Size: 0x0

            }; // Size: 0x0

        }; // Size: 0x0

        class __c__DisplayClass1_0__0_ {
        public:
            _0* item; // 0x0
        }; // Size: 0x8

        class __c__DisplayClass1_0_chainsaw {
        public:
            class Ch4fbz0WarpArea_ {
            public:
                char pad_0[0x10];
                chainsaw::Ch4fbz0WarpArea* item; // 0x10
            }; // Size: 0x18

            class Ch4fbz0AttackArea_ {
            public:
                char pad_0[0x10];
                chainsaw::Ch4fbz0AttackArea* item; // 0x10
            }; // Size: 0x18

            class Ch4fbz0ActionArea_ {
            public:
                char pad_0[0x10];
                chainsaw::Ch4fbz0ActionArea* item; // 0x10
            }; // Size: 0x18

            class Ch4fbz0FlagArea_ {
            public:
                char pad_0[0x10];
                chainsaw::Ch4fbz0FlagArea* item; // 0x10
            }; // Size: 0x18

            class Ch4fbz0ForbidArea_ {
            public:
                char pad_0[0x10];
                chainsaw::Ch4fbz0ForbidArea* item; // 0x10
            }; // Size: 0x18

            class Ch4fbz0GimmickArea_ {
            public:
                char pad_0[0x10];
                chainsaw::Ch4fbz0GimmickArea* item; // 0x10
            }; // Size: 0x18

            class Ch4fbz0CharacterControllerArea_ {
            public:
                char pad_0[0x10];
                chainsaw::Ch4fbz0CharacterControllerArea* item; // 0x10
            }; // Size: 0x18

        }; // Size: 0x0

    }; // Size: 0x0

    class ListBase_1__0_ {
    public:
        via::threading::SimpleReaderWriterLock* _ReadWriteLock_k__BackingField; // 0x0
    }; // Size: 0x8

    chainsaw::Ch4fbz0Manager::ListBase_1_chainsaw::Ch4fbz0WarpArea_* _HighPriorityWarpArea_k__BackingField; // 0x10
    chainsaw::Ch4fbz0Manager::ListBase_1_chainsaw::Ch4fbz0WarpArea_* _WarpArea_k__BackingField; // 0x18
    chainsaw::Ch4fbz0Manager::ListBase_1_chainsaw::Ch4fbz0AttackArea_* _AttackArea_k__BackingField; // 0x20
    chainsaw::Ch4fbz0Manager::ListBase_1_chainsaw::Ch4fbz0ActionArea_* _ActionArea_k__BackingField; // 0x28
    chainsaw::Ch4fbz0Manager::ListBase_1_chainsaw::Ch4fbz0FlagArea_* _FlagArea_k__BackingField; // 0x30
    chainsaw::Ch4fbz0Manager::ListBase_1_chainsaw::Ch4fbz0ForbidArea_* _ForbidArea_k__BackingField; // 0x38
    chainsaw::Ch4fbz0Manager::ListBase_1_chainsaw::Ch4fbz0GimmickArea_* _GimmickArea_k__BackingField; // 0x40
    chainsaw::Ch4fbz0Manager::ListBase_1_chainsaw::Ch4fbz0CharacterControllerArea_* _CharacterControllerArea_k__BackingField; // 0x48
}; // Size: 0x50
#pragma pack(pop)
