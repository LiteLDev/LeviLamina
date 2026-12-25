#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace SharedTypes::v1_26_20::BlockDefinition {

struct DoubleSaplingArchetype {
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
    MCNAPI ~DoubleSaplingArchetype();

    MCNAPI ::SharedTypes::v1_26_20::BlockDefinition::DoubleSaplingArchetype&
    operator=(::SharedTypes::v1_26_20::BlockDefinition::DoubleSaplingArchetype const&);

    MCNAPI bool operator==(::SharedTypes::v1_26_20::BlockDefinition::DoubleSaplingArchetype const&) const;

#if defined(LL_PLAT_A)
    MCNAPI DoubleSaplingArchetype(::SharedTypes::v1_26_20::BlockDefinition::DoubleSaplingArchetype const&);

    MCNAPI DoubleSaplingArchetype(::SharedTypes::v1_26_20::BlockDefinition::DoubleSaplingArchetype&&);

    MCNAPI ::SharedTypes::v1_26_20::BlockDefinition::DoubleSaplingArchetype&
    operator=(::SharedTypes::v1_26_20::BlockDefinition::DoubleSaplingArchetype&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    DoubleSaplingArchetype();
    DoubleSaplingArchetype(DoubleSaplingArchetype const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SharedTypes::v1_26_20::BlockDefinition::DoubleSaplingArchetype const&);

    MCNAPI void* $constructor(::SharedTypes::v1_26_20::BlockDefinition::DoubleSaplingArchetype&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_20::BlockDefinition
