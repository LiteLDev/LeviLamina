#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/item/UseAnimation.h"
#include "mc/world/item/components/NetworkedItemComponent.h"
#include "mc/world/level/storage/AllExperiments.h"

// auto generated forward declare list
// clang-format off
class ComponentItem;
#if defined(LL_PLAT_A)
class HashedString;
#endif
class SemVersion;
namespace SharedTypes::v1_20_50 { struct UseAnimationItemComponent; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

class UseAnimationItemComponent : public ::NetworkedItemComponent<::UseAnimationItemComponent> {
public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::Legacy::UseAnimation mUseAnimation;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void _initializeComponent(::ComponentItem& owner) /*override*/;

    virtual ~UseAnimationItemComponent() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit UseAnimationItemComponent(::SharedTypes::v1_20_50::UseAnimationItemComponent component);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    UseAnimationItemComponent() = default;

#if !defined(LL_PLAT_A)
    explicit UseAnimationItemComponent(::SharedTypes::v1_20_50::UseAnimationItemComponent component);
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
    MCNAPI void* $constructor(::SharedTypes::v1_20_50::UseAnimationItemComponent component);
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $_initializeComponent(::ComponentItem& owner);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
