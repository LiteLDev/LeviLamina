#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/world/level/levelgen/structure/JigsawJointType.h"
#include "mc/world/level/BlockPos.h"

namespace SharedTypes::v1_21_50 {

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
    MCNAPI JigsawBlockMetadata(::SharedTypes::v1_21_50::JigsawBlockMetadata const&);

#if !defined(LL_PLAT_A)
    MCNAPI ~JigsawBlockMetadata();

    MCNAPI ::SharedTypes::v1_21_50::JigsawBlockMetadata& operator=(::SharedTypes::v1_21_50::JigsawBlockMetadata const&);

    MCNAPI ::SharedTypes::v1_21_50::JigsawBlockMetadata& operator=(::SharedTypes::v1_21_50::JigsawBlockMetadata&&);
#endif

    MCNAPI bool operator==(::SharedTypes::v1_21_50::JigsawBlockMetadata const& rhs) const;

#if defined(LL_PLAT_A)
    MCNAPI JigsawBlockMetadata(::SharedTypes::v1_21_50::JigsawBlockMetadata&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    JigsawBlockMetadata& operator=(JigsawBlockMetadata const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::SharedTypes::v1_21_50::JigsawBlockMetadata const&);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SharedTypes::v1_21_50::JigsawBlockMetadata&&);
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

} // namespace SharedTypes::v1_21_50
