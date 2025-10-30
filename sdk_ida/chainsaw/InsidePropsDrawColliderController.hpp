#pragma once
#include "..\via\GameObjectRef.hpp"
#include ".\AppBehaviorBase.hpp"
class chainsaw::InsidePropsDrawFolderContainer;
class System::Object;
#pragma pack(push, 1)
class chainsaw::InsidePropsDrawColliderController : public chainsaw::AppBehaviorBase {
public:
    via::GameObjectRef _InsidePropsFolderContainerObjectRef; // 0x50
}; // Size: 0x80
#pragma pack(pop)
