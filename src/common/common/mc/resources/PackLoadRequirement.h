#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class BaseGamePackLoadRequirement;
class ExperimentLoadRequirement;
class LegacyCreatorFeaturesLoadRequirement;
// clang-format on

class PackLoadRequirement : public ::ll::IndirectReturn<PackLoadRequirement> {
public:
    // PackLoadRequirement inner types define
    using PackLoadRequirements = ::std::
        variant<::ExperimentLoadRequirement, ::LegacyCreatorFeaturesLoadRequirement, ::BaseGamePackLoadRequirement>;

#if !defined(LL_PLAT_A)
    template <typename... T0>
    struct Visitor {};
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 8> mUnkdefd93;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PackLoadRequirement& operator=(PackLoadRequirement const&);
    PackLoadRequirement();
    // NOLINTEND
};
