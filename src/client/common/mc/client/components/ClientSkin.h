#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/persona/ClientSkinInfoData.h"
#include "mc/deps/ecs/gamerefs_entity/GameRefsEntity.h"
#include "mc/deps/game_refs/OwnerPtr.h"

// auto generated forward declare list
// clang-format off
class EntityId;
class GeometryGroup;
// clang-format on

struct ClientSkin {
public:
    // member variables
    // NOLINTBEGIN
    bool                               mInitialized;
    bool                               mIsLoadingGeometry;
    int                                mReferenceCount;
    ::OwnerPtr<::EntityId>             mEntity;
    ::ClientSkinInfoData               mSkinInfoData;
    ::std::shared_ptr<::GeometryGroup> mClientSkinGeometryGroup;
    // NOLINTEND
};
