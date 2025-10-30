#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include ".\AppObjectBase.hpp"
#include "..\AppSingletonBase.hpp"
class System::Collections::Generic::List_1_chainsaw::Ch4fez0Area_;
class via::GameObject;
class chainsaw::GimmickContext;
class chainsaw::GmHookShot;
class chainsaw::Ch4fez0StrongAttackInfoRegister__;
class System::Collections::Generic::List_1__0_;
class via::threading::SimpleReaderWriterLock;
class System::Collections::Generic::HashSet_1_System::UInt32_;
class chainsaw::Ch4fez0GrappleArea;
class System::Collections::Generic::List_1_chainsaw::Ch4fez0ForbidArea_;
class chainsaw::Ch4fez0Area;
class System::Collections::Generic::List_1_chainsaw::Ch4fez0GrappleArea_;
class System::Collections::Generic::List_1_chainsaw::Ch4fez0CharacterControllerArea_;
class _0;
class chainsaw::Ch4fez0ForbidArea;
class chainsaw::Ch4fez0CharacterControllerArea;
class chainsaw::Ch4fez0VerandaControlSettings;
#pragma pack(push, 1)
class chainsaw::Ch4fez0Manager : public AppSingletonBase {
public:
    class HookShotInfo : public chainsaw::AppObjectBase {
    public:
        chainsaw::GimmickContext* _Context; // 0x10
        via::GameObject* _Object; // 0x18
        chainsaw::GmHookShot* _Gimmick; // 0x20
        bool CurrentEnabled; // 0x28
        char pad_29[0x7];
    }; // Size: 0x30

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
        class Ch4fez0Area_ {
        public:
            char pad_0[0x10];
            System::Collections::Generic::List_1_chainsaw::Ch4fez0Area_* _List_k__BackingField; // 0x10
            via::threading::SimpleReaderWriterLock* _ReadWriteLock_k__BackingField; // 0x18
        }; // Size: 0x20

        class Ch4fez0ForbidArea_ {
        public:
            char pad_0[0x10];
            System::Collections::Generic::List_1_chainsaw::Ch4fez0ForbidArea_* _List_k__BackingField; // 0x10
            via::threading::SimpleReaderWriterLock* _ReadWriteLock_k__BackingField; // 0x18
        }; // Size: 0x20

        class Ch4fez0GrappleArea_ {
        public:
            char pad_0[0x10];
            System::Collections::Generic::List_1_chainsaw::Ch4fez0GrappleArea_* _List_k__BackingField; // 0x10
            via::threading::SimpleReaderWriterLock* _ReadWriteLock_k__BackingField; // 0x18
        }; // Size: 0x20

        class Ch4fez0CharacterControllerArea_ {
        public:
            char pad_0[0x10];
            System::Collections::Generic::List_1_chainsaw::Ch4fez0CharacterControllerArea_* _List_k__BackingField; // 0x10
            via::threading::SimpleReaderWriterLock* _ReadWriteLock_k__BackingField; // 0x18
        }; // Size: 0x20

    }; // Size: 0x0

    class __c__DisplayClass60_0 {
    public:
        char pad_0[0x10];
        via::vec3 pos; // 0x10
    }; // Size: 0x2c

    class __c__DisplayClass65_0 {
    public:
        char pad_0[0x10];
        via::vec3 pos; // 0x10
    }; // Size: 0x2c

    class __c__DisplayClass70_0 {
    public:
        char pad_0[0x10];
        via::vec3 pos; // 0x10
    }; // Size: 0x2c

    class __c__DisplayClass71_0 {
    public:
        char pad_0[0x10];
        via::vec3 pos; // 0x10
        char pad_2c[0x4];
        System::Collections::Generic::HashSet_1_System::UInt32_* actions; // 0x30
        char pad_38[0x4];
    }; // Size: 0x3c

    class __c__DisplayClass72_0 {
    public:
        char pad_0[0x10];
        bool found; // 0x10
        char pad_11[0xf];
        via::vec3 myPos; // 0x20
        char pad_3c[0x4];
        via::Quaternion trot; // 0x40
        char pad_60[0xc];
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
            class Ch4fez0Area_ {
            public:
                char pad_0[0x10];
                chainsaw::Ch4fez0Area* item; // 0x10
            }; // Size: 0x18

            class Ch4fez0ForbidArea_ {
            public:
                char pad_0[0x10];
                chainsaw::Ch4fez0ForbidArea* item; // 0x10
            }; // Size: 0x18

            class Ch4fez0GrappleArea_ {
            public:
                char pad_0[0x10];
                chainsaw::Ch4fez0GrappleArea* item; // 0x10
            }; // Size: 0x18

            class Ch4fez0CharacterControllerArea_ {
            public:
                char pad_0[0x10];
                chainsaw::Ch4fez0CharacterControllerArea* item; // 0x10
            }; // Size: 0x18

        }; // Size: 0x0

    }; // Size: 0x0

    class ListBase_1__0_ {
    public:
        via::threading::SimpleReaderWriterLock* _ReadWriteLock_k__BackingField; // 0x0
    }; // Size: 0x8

    via::vec3 _StartPoint1F_k__BackingField; // 0x10
    char pad_2c[0x4];
    chainsaw::Ch4fez0VerandaControlSettings* _VerandaSettings_k__BackingField; // 0x30
    chainsaw::Ch4fez0Manager::HookShotInfo* _HookShotA_k__BackingField; // 0x38
    chainsaw::Ch4fez0Manager::HookShotInfo* _HookShotB_k__BackingField; // 0x40
    chainsaw::Ch4fez0Manager::ListBase_1_chainsaw::Ch4fez0Area_* _AreaList_k__BackingField; // 0x48
    chainsaw::Ch4fez0Manager::ListBase_1_chainsaw::Ch4fez0ForbidArea_* _ForbidAreaList_k__BackingField; // 0x50
    chainsaw::Ch4fez0Manager::ListBase_1_chainsaw::Ch4fez0GrappleArea_* _GrappleAreaList_k__BackingField; // 0x58
    chainsaw::Ch4fez0Manager::ListBase_1_chainsaw::Ch4fez0CharacterControllerArea_* _CharacterControllerArea_k__BackingField; // 0x60
    via::threading::SimpleReaderWriterLock* StrongAttackInfoReadWriteLock; // 0x68
    chainsaw::Ch4fez0StrongAttackInfoRegister__* StrongAttackInfo; // 0x70
    char pad_78[0x8];
}; // Size: 0x80
#pragma pack(pop)
