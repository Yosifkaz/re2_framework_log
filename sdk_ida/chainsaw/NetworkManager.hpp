#pragma once
#include "..\System\Enum.hpp"
#include "..\AppSingletonBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class System::Action_1_System::Boolean_;
class chainsaw::ReNetServiceController;
class chainsaw::NetworkManager;
class System::Type;
class via::network::AchievementsBase;
class System::Collections::Generic::List_1_chainsaw::NetworkManager::RequestContext_;
class System::Action;
class chainsaw::BrowseData;
class via::network::ContextBase;
class via::network::RankingBase;
class via::network::UtilityBase;
class System::Collections::Generic::Dictionary_2_chainsaw::NetworkServiceType_chainsaw::NetworkServiceControlle638430360266034814;
class via::threading::SimpleReaderWriterLock;
class chainsaw::NetworkSettingUserdata;
class chainsaw::ReNetNetworkCheckFlowModule;
class System::Action_2_via::network::Error_via::network::core::ShowErrorParam_;
class via::network::ContextRebe;
class chainsaw::AchievementServiceController;
class share::MutexObject;
class System::Action_3_via::network::Error_via::network::core::ShowErrorParam_System::Guid_;
#pragma pack(push, 1)
class chainsaw::NetworkManager : public AppSingletonBase {
public:
    class RequestContext : public via::clr::ManagedObject {
    public:
        class __c {
        }; // Size: 0x0

        System::Action_1_System::Boolean_* OnResult; // 0x10
        bool _isRequestedContext_k__BackingField; // 0x18
        bool _isCalledSucceededContext_k__BackingField; // 0x19
        bool _isCalledFinalizeContext_k__BackingField; // 0x1a
        bool _isSilentLogin_k__BackingField; // 0x1b
        char pad_1c[0x4];
        System::Type* _serviceType_k__BackingField; // 0x20
        bool _isRebeAuthorize_k__BackingField; // 0x28
        bool _isCheckUpdate_k__BackingField; // 0x29
        char pad_2a[0x6];
    }; // Size: 0x30

    class RequestContext__ {
    }; // Size: 0x0

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass108_0 {
    public:
        char pad_0[0x10];
        chainsaw::NetworkManager* __4__this; // 0x10
        chainsaw::BrowseData* browseData; // 0x18
        System::Action* onOpenHandler; // 0x20
        System::Action* onCloseHandler; // 0x28
    }; // Size: 0x30

    class __c__DisplayClass91_0 {
    public:
        char pad_0[0x10];
        System::Type* serviceType; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass96_0 {
    public:
        char pad_0[0x10];
        System::Action_1_System::Boolean_* onResult; // 0x10
    }; // Size: 0x18

    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    bool _isSleeped_k__BackingField; // 0x10
    bool _isSilentLogin_k__BackingField; // 0x11
    bool _isRebeAuthorize_k__BackingField; // 0x12
    bool _isTimeout_k__BackingField; // 0x13
    int32_t _CurrPhase_k__BackingField; // 0x14
    via::network::ContextBase* _networkContext_k__BackingField; // 0x18
    via::network::AchievementsBase* _achievements_k__BackingField; // 0x20
    via::network::RankingBase* _ranking_k__BackingField; // 0x28
    via::network::UtilityBase* _utility_k__BackingField; // 0x30
    System::Collections::Generic::Dictionary_2_chainsaw::NetworkServiceType_chainsaw::NetworkServiceControlle638430360266034814* _ServiceControllers_k__BackingField; // 0x38
    via::threading::SimpleReaderWriterLock* _ServiceControllersLock; // 0x40
    chainsaw::NetworkManager::RequestContext* _currentRequest_k__BackingField; // 0x48
    System::Collections::Generic::List_1_chainsaw::NetworkManager::RequestContext_* _requestList_k__BackingField; // 0x50
    bool _requestedFinalizeContext_k__BackingField; // 0x58
    char pad_59[0x7];
    chainsaw::NetworkSettingUserdata* _NetworkSetting_k__BackingField; // 0x60
    chainsaw::ReNetNetworkCheckFlowModule* _ReNetNetworkCheckFlowModule_k__BackingField; // 0x68
    via::network::ContextRebe* _ContextRebe; // 0x70
    chainsaw::AchievementServiceController* _AchievementServiceController; // 0x78
    chainsaw::ReNetServiceController* _ReNetServiceController; // 0x80
    share::MutexObject* LockObject; // 0x88
    System::Action_3_via::network::Error_via::network::core::ShowErrorParam_System::Guid_* _NtcErrorHandler; // 0x90
    System::Action* _OnReNetPostError; // 0x98
    System::Action* _OnBrowserCloseHandler; // 0xa0
    System::Action_2_via::network::Error_via::network::core::ShowErrorParam_* _AlternativeErrorHandler; // 0xa8
    int32_t DevManualUnlockIndex; // 0xb0
    char pad_b4[0x4];
}; // Size: 0xb8
#pragma pack(pop)
