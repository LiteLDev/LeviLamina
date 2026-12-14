#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/shared_types/legacy/BlockDescriptor.h"
#include "mc/deps/shared_types/v1_21_20/filter_groups/FilterGroupData.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_26_60 {

struct TrailComponentDefinition {
public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::v1_21_20::FilterGroupData              mSpawnCondition;
    ::std::vector<::SharedTypes::Legacy::BlockDescriptor> mBlocksToReplace;
    ::std::string                                         mReplacementBlock;
    ::Vec3                                                mSpawnOffset;
    int                                                   mRadius;
    bool                                                  mForceReplaceMatchedBlocks;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI TrailComponentDefinition(::SharedTypes::v1_26_60::TrailComponentDefinition const&);
#endif

    MCNAPI ~TrailComponentDefinition();

    MCNAPI ::SharedTypes::v1_26_60::TrailComponentDefinition&
    operator=(::SharedTypes::v1_26_60::TrailComponentDefinition&&);

    MCNAPI bool operator==(::SharedTypes::v1_26_60::TrailComponentDefinition const&) const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    TrailComponentDefinition& operator=(TrailComponentDefinition const&);
#endif

#if defined(LL_PLAT_A)
    TrailComponentDefinition& operator=(TrailComponentDefinition const&);
    TrailComponentDefinition();
    TrailComponentDefinition(TrailComponentDefinition const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::Vec3 const& DEFAULT_SPAWN_OFFSET();

#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& NAME();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SharedTypes::v1_26_60::TrailComponentDefinition const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_60
