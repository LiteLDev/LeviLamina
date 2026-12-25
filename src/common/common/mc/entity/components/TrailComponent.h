#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/world/actor/ActorFilterGroup.h"
#include "mc/world/level/block/BlockDescriptor.h"

// auto generated forward declare list
// clang-format off
class Actor;
class BlockType;
// clang-format on

struct TrailComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::BlockType const*               mReplacementBlock;
    ::ActorFilterGroup               mSpawnCondition;
    ::Vec3                           mSpawnOffset;
    ::std::vector<::BlockDescriptor> mReplaceableBlocks;
    int                              mRadius;
    bool                             mForceReplaceMatchedBlocks;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~TrailComponent();

    MCNAPI void initFromDefinition(::Actor const& actor);

#if !defined(LL_PLAT_A)
    MCNAPI ::TrailComponent& operator=(::TrailComponent&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    TrailComponent& operator=(TrailComponent const&);
    TrailComponent();
    TrailComponent(TrailComponent const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
