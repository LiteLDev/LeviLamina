#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace SharedTypes::v1_26_60::BlockDefinition {

struct BlockVibrationPropertiesComponent {
public:
    // member variables
    // NOLINTBEGIN
    bool mCanDampen;
    bool mCanOcclude;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& DampenVibrationsId();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::std::string_view const& NameId();

#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& OccludeVibrationsId();
#endif
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_60::BlockDefinition
