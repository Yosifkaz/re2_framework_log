#pragma once
#include ".\AppObjectBase.hpp"
class via::storage::saveService::SaveFileDetail;
#pragma pack(push, 1)
class share::AppSaveFileDetail : public share::AppObjectBase {
public:
    via::storage::saveService::SaveFileDetail* _SaveFileDetail_k__BackingField; // 0x10
    bool _IsEmpty_k__BackingField; // 0x18
    char pad_19[0x7];
}; // Size: 0x20
#pragma pack(pop)
