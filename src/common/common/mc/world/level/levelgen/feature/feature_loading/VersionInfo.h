#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/puv/VersionRange.h"
#include "mc/world/level/levelgen/feature/feature_loading/FeatureVersion.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
class SemVersion;
#endif
// clang-format on

namespace FeatureLoading {

struct VersionInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::Puv::VersionRange              mVersionRange;
    ::FeatureLoading::FeatureVersion mFeatureVersion;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~VersionInfo();
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::SemVersion getMinFormatVersion(::FeatureLoading::FeatureVersion const& version);
#endif

    MCNAPI static ::std::optional<::Puv::VersionRange>
    getRangeFromVersion(::FeatureLoading::FeatureVersion const& version);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace FeatureLoading
