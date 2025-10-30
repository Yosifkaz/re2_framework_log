#pragma once
#include ".\AppBehaviorBase.hpp"
class System::Collections::Generic::List_1_via::render::TextureResourceHolder_;
class System::Collections::Generic::List_1_via::uvsequence::UVSequenceResourceHolder_;
#pragma pack(push, 1)
class chainsaw::TextureHolder : public chainsaw::AppBehaviorBase {
public:
    System::Collections::Generic::List_1_via::render::TextureResourceHolder_* TextureAssetList; // 0x50
    System::Collections::Generic::List_1_via::uvsequence::UVSequenceResourceHolder_* UVSequenceAssetList; // 0x58
}; // Size: 0x60
#pragma pack(pop)
