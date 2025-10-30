#pragma once
#include "..\System\Enum.hpp"
#include "..\AppSingletonBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::prototype::WalkInterpolationData2;
class System::Collections::Generic::Dictionary_2_chainsaw::AutoWalkDataManager::AutoWalkDataType_chainsaw::proto16609004974174185165;
#pragma pack(push, 1)
class chainsaw::AutoWalkDataManager : public AppSingletonBase {
public:
    class AutoWalkDataType__ {
    }; // Size: 0x0

    class AutoWalkBindData : public via::clr::ManagedObject {
    public:
        chainsaw::prototype::WalkInterpolationData2* WalkInterpolationData; // 0x10
        int32_t DataType; // 0x18
        char pad_1c[0x4];
    }; // Size: 0x20

    class AutoWalkBindData__ {
    }; // Size: 0x0

    class AutoWalkDataType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::Collections::Generic::Dictionary_2_chainsaw::AutoWalkDataManager::AutoWalkDataType_chainsaw::proto16609004974174185165* _WalkInterpolationDatas; // 0x10
}; // Size: 0x18
#pragma pack(pop)
