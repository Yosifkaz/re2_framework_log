#pragma once
#include ".\AppObjectBase.hpp"
#include "..\System\Nullable_1_chainsaw\MerchantSpeech_.hpp"
#include ".\AppBehaviorBase.hpp"
class System::Collections::Generic::List_1_chainsaw::WeaponMerchantTopicManager::WeaponMerchantTopicRequest_;
class System::Action;
class chainsaw::WeaponMerchantTopicManager;
class chainsaw::InGameShopMessageParamHandle;
class chainsaw::GmWeaponMerchant;
#pragma pack(push, 1)
class chainsaw::WeaponMerchantTopicManager : public chainsaw::AppBehaviorBase {
public:
    class WeaponMerchantTopicRequest : public chainsaw::AppObjectBase {
    public:
        int32_t type; // 0x10
        char pad_14[0x4];
        System::Action* CallbackOnDispEnd; // 0x18
        System::Action* CallbackOnRequestRejected; // 0x20
    }; // Size: 0x28

    class WeaponMerchantTopicRequest__ {
    }; // Size: 0x0

    class __c__DisplayClass20_0 {
    public:
        char pad_0[0x10];
        System::Action* callbackOnDispEnd; // 0x10
        chainsaw::WeaponMerchantTopicManager* __4__this; // 0x18
        int32_t topicType; // 0x20
        char pad_24[0x4];
        System::Action* callbackOnRequestRejected; // 0x28
    }; // Size: 0x30

    class __c__DisplayClass21_0 {
    public:
        char pad_0[0x10];
        chainsaw::WeaponMerchantTopicManager* __4__this; // 0x10
        chainsaw::WeaponMerchantTopicManager::WeaponMerchantTopicRequest* currentRequest; // 0x18
    }; // Size: 0x20

    System::Collections::Generic::List_1_chainsaw::WeaponMerchantTopicManager::WeaponMerchantTopicRequest_* _TopicRequestList_k__BackingField; // 0x50
    chainsaw::GmWeaponMerchant* _GmWeaponMerchant; // 0x58
    chainsaw::InGameShopMessageParamHandle* _MsgHandle; // 0x60
    System::Nullable_1_chainsaw::MerchantSpeech_ _CurrentTopicType; // 0x68
}; // Size: 0x80
#pragma pack(pop)
