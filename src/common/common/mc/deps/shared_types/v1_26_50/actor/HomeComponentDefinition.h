#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace SharedTypes::v1_26_50 {

struct HomeComponentDefinition {
public:
    // HomeComponentDefinition inner types define
    enum class RestrictionType : uint {
        None           = 0,
        RandomMovement = 1,
        AllMovement    = 2,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::v1_26_50::HomeComponentDefinition::RestrictionType mRestrictionType;
    int                                                               mRestrictionRadius;
    ::std::vector<::std::string>                                      mHomeBlockNames;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~HomeComponentDefinition();
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& NAME();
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

} // namespace SharedTypes::v1_26_50
