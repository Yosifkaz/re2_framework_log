#pragma once
#include "..\System\Enum.hpp"
#include "..\AppSingletonBase.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\ValueType.hpp"
class System::Action;
class System::Collections::Generic::List_1_share::PauseManager::CustomPauseInfo_;
class System::String;
class System::Action_1_System::Boolean_;
class share::MutexObject;
class System::Collections::Generic::Dictionary_2_System::UInt32_System::Boolean_;
class System::Action_1_share::PauseManager::ArgBeforeApply_;
class System::Collections::Generic::List_1_share::PauseManager::RequestInfo_;
class System::Collections::Generic::List_1_share::PauseManager::CustomRequestInfo_;
class System::Collections::Generic::List_1_share::PauseManager::GimmickInUseInfo_;
class via::GameObject;
class System::Action_1_share::PauseManager::ArgApplyed_;
class System::Collections::Generic::Dictionary_2_System::UInt32_share::PauseManager::PauseParameter_;
class System::Collections::Generic::List_1_share::PauseManager::PauseInfo_;
class via::threading::SimpleReaderWriterLock;
class System::Collections::Generic::List_1_share::PauseManager::RequestBase_;
#pragma pack(push, 1)
class share::PauseManager : public AppSingletonBase {
public:
    class PauseParameter : public share::AppObjectBase {
    public:
        int32_t TargetUpdate; // 0x10
        int32_t TargetDraw; // 0x14
    }; // Size: 0x18

    class PauseParameter__ {
    }; // Size: 0x0

    class TargetParameter : public share::AppObjectBase {
    public:
        bool _IsPausedUpdate_k__BackingField; // 0x10
        bool _IsPausedDraw_k__BackingField; // 0x11
        char pad_12[0x6];
        System::Action_1_System::Boolean_* _OnChangeUpdate; // 0x18
        System::Action_1_System::Boolean_* _OnChangeDraw; // 0x20
    }; // Size: 0x28

    class TargetParameter__ {
    }; // Size: 0x0

    class PauseInfo : public System::ValueType {
    public:
        int32_t Pause; // 0x10
        char pad_14[0x4];
        System::String* OwnerName; // 0x18
    }; // Size: 0x20

    class PauseInfo__ {
    }; // Size: 0x0

    class RequestBase : public share::AppObjectBase {
    public:
        System::Action* OnExec; // 0x10
    }; // Size: 0x18

    class CustomRequestInfo : public share::PauseManager::RequestBase {
    public:
        uint32_t Pause; // 0x18
        char pad_1c[0x4];
        System::String* OwnerName; // 0x20
    }; // Size: 0x28

    class CustomPauseInfo : public System::ValueType {
    public:
        uint32_t Pause; // 0x10
        char pad_14[0x4];
        System::String* OwnerName; // 0x18
    }; // Size: 0x20

    class CustomPauseInfo__ {
    }; // Size: 0x0

    class RequestInfo : public share::PauseManager::RequestBase {
    public:
        int32_t Pause; // 0x18
        char pad_1c[0x4];
        System::String* OwnerName; // 0x20
    }; // Size: 0x28

    class RequestInfo__ {
    }; // Size: 0x0

    class CustomRequestInfo__ {
    }; // Size: 0x0

    class Requests : public share::AppObjectBase {
    public:
        System::Collections::Generic::List_1_share::PauseManager::RequestInfo_* Start; // 0x10
        System::Collections::Generic::List_1_share::PauseManager::RequestInfo_* End; // 0x18
        System::Collections::Generic::List_1_share::PauseManager::CustomRequestInfo_* CustomStart; // 0x20
        System::Collections::Generic::List_1_share::PauseManager::CustomRequestInfo_* CustomEnd; // 0x28
    }; // Size: 0x30

    class RequestBase__ {
    }; // Size: 0x0

    class GimmickInUseInfo : public share::AppObjectBase {
    public:
        class UserType__ {
        }; // Size: 0x0

        class UserType : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        int32_t User; // 0x10
        char pad_14[0x4];
        via::GameObject* Gimmick; // 0x18
        bool RequestUnregister; // 0x20
        char pad_21[0x3];
        uint32_t HandleID; // 0x24
    }; // Size: 0x28

    class GimmickInUseInfo__ {
    }; // Size: 0x0

    class EventHolder : public share::AppObjectBase {
    public:
        System::Action_1_System::Boolean_* OnChangePauseUpdate; // 0x10
        System::Action_1_System::Boolean_* OnChangePauseDraw; // 0x18
    }; // Size: 0x20

    class EventHolder__ {
    }; // Size: 0x0

    class ArgBeforeApply : public share::AppObjectBase {
    }; // Size: 0x10

    class ArgApplyed : public share::AppObjectBase {
    }; // Size: 0x10

    class Option : public share::AppObjectBase {
    public:
        System::Action* OnExec; // 0x10
        int32_t Timing; // 0x18
        char pad_1c[0x4];
    }; // Size: 0x20

    class TargetType__ {
    }; // Size: 0x0

    class TargetParameterTag : public share::PauseManager::TargetParameter {
    public:
        System::String* TagName; // 0x28
        int32_t TagBit; // 0x30
        char pad_34[0x4];
    }; // Size: 0x38

    class TargetParameterDynamics : public share::PauseManager::TargetParameter {
    }; // Size: 0x28

    class TargetParameterSound : public share::PauseManager::TargetParameter {
    }; // Size: 0x28

    class __c__DisplayClass71_0 {
    public:
        char pad_0[0x10];
        uint32_t handle; // 0x10
    }; // Size: 0x14

    class PauseType__ {
    }; // Size: 0x0

    class PauseFlag__ {
    }; // Size: 0x0

    class TargetFlag__ {
    }; // Size: 0x0

    class ApplyTiming__ {
    }; // Size: 0x0

    class TargetFlag : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ApplyTiming : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class TargetType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class PauseType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class PauseFlag : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    share::PauseManager::PauseParameter__* _PauseParameters; // 0x10
    System::Collections::Generic::Dictionary_2_System::UInt32_share::PauseManager::PauseParameter_* _CustomPauseParameters; // 0x18
    System::Collections::Generic::Dictionary_2_System::UInt32_System::Boolean_* _CachePause; // 0x20
    share::PauseManager::TargetParameter__* _TargetParameters; // 0x28
    System::Collections::Generic::List_1_share::PauseManager::PauseInfo_* _Pause; // 0x30
    System::Collections::Generic::List_1_share::PauseManager::CustomPauseInfo_* _CustomPause; // 0x38
    uint32_t _CurrentTargetPauseUpdate; // 0x40
    uint32_t _CurrentTargetPauseDraw; // 0x44
    via::threading::SimpleReaderWriterLock* _RequestLockObject; // 0x48
    share::PauseManager::Requests* _Request; // 0x50
    share::PauseManager::Requests* _RequestLate; // 0x58
    System::Collections::Generic::List_1_share::PauseManager::RequestBase_* _TmpExecInvoker; // 0x60
    System::Collections::Generic::List_1_share::PauseManager::GimmickInUseInfo_* _GimmickInUseInfos; // 0x68
    uint32_t _CntGimmickInUseHandle; // 0x70
    char pad_74[0x4];
    share::PauseManager::EventHolder__* _EventHolders; // 0x78
    share::MutexObject* _LockDelegate; // 0x80
    System::Action_1_share::PauseManager::ArgBeforeApply_* _OnBeforeApply; // 0x88
    System::Action_1_share::PauseManager::ArgApplyed_* _OnApplyed; // 0x90
}; // Size: 0x98
#pragma pack(pop)
