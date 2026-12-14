#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/v1_21_50/structure/BoundingBox.h"
#include "mc/util/Rotation.h"
#include "mc/world/level/BlockPos.h"

// auto generated forward declare list
// clang-format off
namespace SharedTypes::v1_21_50 { struct JigsawJunction; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_21_50 {

struct PoolElementStructureSection {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                                          mElementID;
    int                                                    mGroundOffset;
    ::SharedTypes::v1_21_50::BoundingBox                   mBoundingBox;
    ::BlockPos                                             mPosition;
    ::Rotation                                             mRotation;
    ::std::vector<::SharedTypes::v1_21_50::JigsawJunction> mJunctions;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI PoolElementStructureSection(::SharedTypes::v1_21_50::PoolElementStructureSection const&);

    MCNAPI ::SharedTypes::v1_21_50::PoolElementStructureSection&
    operator=(::SharedTypes::v1_21_50::PoolElementStructureSection&&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ~PoolElementStructureSection();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    PoolElementStructureSection& operator=(PoolElementStructureSection const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SharedTypes::v1_21_50::PoolElementStructureSection const&);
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

} // namespace SharedTypes::v1_21_50
