#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/v1_21_60/spawn/Description.h"
#include "mc/deps/shared_types/v1_21_60/spawn/Placement.h"

// auto generated forward declare list
// clang-format off
class SemVersion;
namespace SharedTypes::v1_21_60::Spawn { struct BiomeConditions; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_21_60::Spawn {

struct Contents {
public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::v1_21_60::Spawn::Description                    mDescription;
    ::std::optional<::SharedTypes::v1_21_60::Spawn::Placement>     mPlacement;
    ::std::vector<::SharedTypes::v1_21_60::Spawn::BiomeConditions> mBiomeConditions;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI Contents(::SharedTypes::v1_21_60::Spawn::Contents const&);

    MCNAPI ~Contents();

#if !defined(LL_PLAT_A)
    MCNAPI ::SharedTypes::v1_21_60::Spawn::Contents& operator=(::SharedTypes::v1_21_60::Spawn::Contents&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Contents& operator=(Contents const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::SemVersion const& VERSION();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::SharedTypes::v1_21_60::Spawn::Contents const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_21_60::Spawn
