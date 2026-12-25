#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"
#include "mc/world/actor/spawn_category/Type.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class AABB;
#endif
class Block;
// clang-format on

namespace br::spawn {

struct EntityType {
public:
    // member variables
    // NOLINTBEGIN
    ::SpawnCategory::Type mType;
    ::HashedString        mId;
    bool                  mIsSummonable;
    bool                  mImmuneFire;
    float                 mHeight;
    float                 mWidth;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~EntityType();
#endif

    MCNAPI bool isBlockDangerous(::Block const& block) const;

#if defined(LL_PLAT_A)
    MCNAPI ::AABB spawnAabb(float x, float y, float z) const;
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace br::spawn
