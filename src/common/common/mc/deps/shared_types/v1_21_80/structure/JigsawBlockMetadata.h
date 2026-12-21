#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/world/level/levelgen/structure/JigsawJointType.h"
#include "mc/world/level/BlockPos.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace cereal { struct ReflectionCtx; }
#endif
// clang-format on

namespace SharedTypes::v1_21_80 {

class JigsawBlockMetadata {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                  mName;
    ::std::string                  mPoolName;
    ::std::string                  mTargetName;
    ::std::string                  mBlockSerializationId;
    ::std::string                  mFinalBlockSerializationId;
    ::SharedTypes::JigsawJointType mJointType;
    ::BlockPos                     mPosition;
    int                            mSelectionPriority;
    int                            mPlacementPriority;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JigsawBlockMetadata(::SharedTypes::v1_21_80::JigsawBlockMetadata const&);

    MCNAPI ~JigsawBlockMetadata();

#if !defined(LL_PLAT_A)
    MCNAPI ::SharedTypes::v1_21_80::JigsawBlockMetadata& operator=(::SharedTypes::v1_21_80::JigsawBlockMetadata const&);

    MCNAPI ::SharedTypes::v1_21_80::JigsawBlockMetadata& operator=(::SharedTypes::v1_21_80::JigsawBlockMetadata&&);
#endif

    MCNAPI bool operator==(::SharedTypes::v1_21_80::JigsawBlockMetadata const& rhs) const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    JigsawBlockMetadata& operator=(JigsawBlockMetadata const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::SharedTypes::v1_21_80::JigsawBlockMetadata const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_21_80
