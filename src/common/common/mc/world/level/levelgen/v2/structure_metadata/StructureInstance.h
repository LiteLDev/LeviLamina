#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/BlockPos.h"

// auto generated forward declare list
// clang-format off
namespace SharedTypes::v1_21_50 { struct PoolElementStructureSection; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace StructureMetadata {

struct StructureInstance {
public:
    // member variables
    // NOLINTBEGIN
    ::BlockPos                                                          mPos;
    ::BlockPos                                                          mMinBounds;
    ::BlockPos                                                          mMaxBounds;
    ::std::string                                                       mStructure;
    ::std::vector<::SharedTypes::v1_21_50::PoolElementStructureSection> mSections;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~StructureInstance();
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace StructureMetadata
