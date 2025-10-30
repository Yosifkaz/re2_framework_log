#pragma once
#include "..\via\UserData.hpp"
class app::LabelData;
#pragma pack(push, 1)
class app::AssetLabelData : public via::UserData {
public:
    app::LabelData* RootData; // 0x20
}; // Size: 0x28
#pragma pack(pop)
