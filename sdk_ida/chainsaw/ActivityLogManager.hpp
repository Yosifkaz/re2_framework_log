#pragma once
#include "..\AppSingletonBase.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::ActivityLogGuiBehavior;
class chainsaw::gui::LogRequestBase;
class OpenParam;
class System::Collections::Generic::Queue_1_chainsaw::ActivityLogManager::ActivityLogRequest_;
class chainsaw::LogGuiGameOccurrenceObserver;
class chainsaw::ActivityLogGuiParamHolder;
#pragma pack(push, 1)
class chainsaw::ActivityLogManager : public AppSingletonBase {
public:
    class ActivityLogRequest : public chainsaw::AppObjectBase {
    public:
        chainsaw::gui::LogRequestBase* Request; // 0x10
        bool IsSync; // 0x18
        char pad_19[0x7];
    }; // Size: 0x20

    class ActivityLogRequest__ {
    }; // Size: 0x0

    class Worker : public chainsaw::AppObjectBase {
    public:
        chainsaw::ActivityLogGuiBehavior::OpenParam* _CurrOpenParam; // 0x10
    }; // Size: 0x18

    float _CurrLogActButtonPressTime_k__BackingField; // 0x10
    char pad_14[0x4];
    System::Collections::Generic::Queue_1_chainsaw::ActivityLogManager::ActivityLogRequest_* _RequestQueue; // 0x18
    chainsaw::ActivityLogManager::Worker* _Worker; // 0x20
    bool _IsDirty; // 0x28
    char pad_29[0x7];
    chainsaw::LogGuiGameOccurrenceObserver* _OccurrenceObserver; // 0x30
    chainsaw::ActivityLogGuiBehavior* GuiBehavior; // 0x38
    chainsaw::ActivityLogGuiParamHolder* _ParamHolder; // 0x40
}; // Size: 0x48
#pragma pack(pop)
