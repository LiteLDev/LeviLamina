#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/item/components/NetworkedItemComponent.h"
#include "mc/world/level/storage/AllExperiments.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class HashedString;
#endif
class SemVersion;
namespace SharedTypes::v1_21_90 { struct SwingDurationItemComponent; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

class SwingDurationItemComponent : public ::NetworkedItemComponent<::SwingDurationItemComponent> {
public:
    // member variables
    // NOLINTBEGIN
    float mValueInSeconds;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~SwingDurationItemComponent() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit SwingDurationItemComponent(::SharedTypes::v1_21_90::SwingDurationItemComponent component);

    MCNAPI uint getValueInTicks() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SwingDurationItemComponent() = default;

#if !defined(LL_PLAT_A)
    explicit SwingDurationItemComponent(::SharedTypes::v1_21_90::SwingDurationItemComponent component);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(
        ::cereal::ReflectionCtx&               ctx,
        ::std::vector<::AllExperiments> const& requiredToggles,
        ::std::optional<::SemVersion>          releasedMinFormatVersion
    );

#if defined(LL_PLAT_A)
    MCNAPI static ::HashedString const& getIdentifier();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SharedTypes::v1_21_90::SwingDurationItemComponent component);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
