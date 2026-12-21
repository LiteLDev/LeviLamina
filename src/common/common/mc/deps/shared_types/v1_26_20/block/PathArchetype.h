#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/BlockDescriptor.h"

namespace SharedTypes::v1_26_20::BlockDefinition {

struct PathArchetype {
public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::Legacy::BlockDescriptor mBlockToTillInto;
    ::SharedTypes::Legacy::BlockDescriptor mBaseBlock;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI PathArchetype(::SharedTypes::v1_26_20::BlockDefinition::PathArchetype&&);

#if defined(LL_PLAT_A)
    MCNAPI PathArchetype(::SharedTypes::v1_26_20::BlockDefinition::PathArchetype const&);

    MCNAPI ~PathArchetype();

    MCNAPI ::SharedTypes::v1_26_20::BlockDefinition::PathArchetype&
    operator=(::SharedTypes::v1_26_20::BlockDefinition::PathArchetype&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    PathArchetype& operator=(PathArchetype const&);
    PathArchetype();
    PathArchetype(PathArchetype const&);
#endif

#if defined(LL_PLAT_A)
    PathArchetype& operator=(PathArchetype const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::SharedTypes::v1_26_20::BlockDefinition::PathArchetype&&);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SharedTypes::v1_26_20::BlockDefinition::PathArchetype const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_20::BlockDefinition
