#pragma once
#include ".\AppBehaviorBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class share::PrefabController;
class System::Action_1__0_;
class System::Action_1_via::render::TextureResourceHolder_;
class System::Action_1_via::uvsequence::UVSequenceResourceHolder_;
class System::Collections::Generic::List_1_chainsaw::TextureLoaderBase::LoadUVSequenceRequest_;
class System::Collections::Generic::Dictionary_2_System::Int32_share::PrefabController_;
class System::Collections::Generic::List_1_chainsaw::TextureLoaderBase::LoadTextureRequest_;
#pragma pack(push, 1)
class chainsaw::TextureLoaderBase : public chainsaw::AppBehaviorBase {
public:
    class LoadRequest_1__T__application__Version=0 {
    public:
        class _0 {
        public:
            class _0 {
            public:
                class _0__Culture=neutral__PublicKe6737597935936502523 {
                public:
                    bool AutoOff; // 0x0
                    char pad_1[0x7];
                }; // Size: 0x8

            }; // Size: 0x0

        }; // Size: 0x0

    }; // Size: 0x0

    class LoadRequest_1_via {
    public:
        class render {
        public:
            class TextureResourceHolder_ {
            public:
                char pad_0[0x10];
                share::PrefabController* LoadPrefab; // 0x10
                int32_t AssetId; // 0x18
                char pad_1c[0x4];
                System::Action_1_via::render::TextureResourceHolder_* GetAssetCallback; // 0x20
                bool AutoOff; // 0x28
            }; // Size: 0x29

        }; // Size: 0x0

        class uvsequence {
        public:
            class UVSequenceResourceHolder_ {
            public:
                char pad_0[0x10];
                share::PrefabController* LoadPrefab; // 0x10
                int32_t AssetId; // 0x18
                char pad_1c[0x4];
                System::Action_1_via::uvsequence::UVSequenceResourceHolder_* GetAssetCallback; // 0x20
                bool AutoOff; // 0x28
            }; // Size: 0x29

        }; // Size: 0x0

    }; // Size: 0x0

    class LoadTextureRequest : public via::clr::ManagedObject {
        char pad_10[0x20];
    }; // Size: 0x30

    class LoadTextureRequest__ {
    }; // Size: 0x0

    class LoadUVSequenceRequest : public via::clr::ManagedObject {
        char pad_10[0x20];
    }; // Size: 0x30

    class LoadUVSequenceRequest__ {
    }; // Size: 0x0

    class LoadRequest_1__0_ {
    public:
        bool AutoOff; // 0x0
        char pad_1[0x7];
    }; // Size: 0x8

    System::Collections::Generic::Dictionary_2_System::Int32_share::PrefabController_* HolderPrefabDictionary; // 0x50
    System::Collections::Generic::List_1_chainsaw::TextureLoaderBase::LoadTextureRequest_* LoadTextureRequestList; // 0x58
    System::Collections::Generic::List_1_chainsaw::TextureLoaderBase::LoadUVSequenceRequest_* LoadUVSequenceRequestList; // 0x60
}; // Size: 0x68
#pragma pack(pop)
