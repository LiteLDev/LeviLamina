#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/entity/components/MovementAttributeAccess.h"
#include "mc/entity/components/MovementAttributeCorrectionMode.h"

// auto generated forward declare list
// clang-format off
class Attribute;
#if defined(LL_PLAT_A)
struct MovementAttributesComponent;
#endif
// clang-format on

struct MovementAttributeEntry {
public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ::ll::UntypedStorage<4, 4> mMovementAttribute;
#endif
#if defined(LL_PLAT_A)
    ::std::optional<float> MovementAttributesComponent::* mMovementAttribute;
#endif
    ::MovementAttributeAccess           mAccess;
    ::MovementAttributeCorrectionMode   mCorrectionMode;
    ::gsl::not_null<::Attribute const*> mAttribute;
    // NOLINTEND
};
