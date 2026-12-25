#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace SharedTypes::v1_26_20::BlockDefinition {

struct SaplingArchetype {
public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<::std::string> mSingleSaplingTree;
    ::std::optional<::std::string> mSingleSaplingTreeWithBeehive;
    ::std::optional<::std::string> mQuadrupleSaplingTree;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~SaplingArchetype();

    MCNAPI ::SharedTypes::v1_26_20::BlockDefinition::SaplingArchetype&
    operator=(::SharedTypes::v1_26_20::BlockDefinition::SaplingArchetype const&);

    MCNAPI bool operator==(::SharedTypes::v1_26_20::BlockDefinition::SaplingArchetype const&) const;

#if defined(LL_PLAT_A)
    MCNAPI SaplingArchetype(::SharedTypes::v1_26_20::BlockDefinition::SaplingArchetype const&);

    MCNAPI SaplingArchetype(::SharedTypes::v1_26_20::BlockDefinition::SaplingArchetype&&);

    MCNAPI ::SharedTypes::v1_26_20::BlockDefinition::SaplingArchetype&
    operator=(::SharedTypes::v1_26_20::BlockDefinition::SaplingArchetype&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SaplingArchetype();
    SaplingArchetype(SaplingArchetype const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SharedTypes::v1_26_20::BlockDefinition::SaplingArchetype const&);

    MCNAPI void* $constructor(::SharedTypes::v1_26_20::BlockDefinition::SaplingArchetype&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_20::BlockDefinition
