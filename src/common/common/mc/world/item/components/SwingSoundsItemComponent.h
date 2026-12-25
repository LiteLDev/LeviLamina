#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/sound/SoundEventIdentifier.h"
#include "mc/world/item/components/NetworkedItemComponent.h"
#include "mc/world/level/storage/AllExperiments.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class HashedString;
#endif
class SemVersion;
namespace SharedTypes::v1_26_50 { struct SwingSoundsItemComponent; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

class SwingSoundsItemComponent : public ::NetworkedItemComponent<::SwingSoundsItemComponent> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<::SoundEventIdentifier> mAttackMissSound;
    ::std::optional<::SoundEventIdentifier> mAttackHitSound;
    ::std::optional<::SoundEventIdentifier> mAttackCriticalHitSound;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~SwingSoundsItemComponent() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI SwingSoundsItemComponent();
#endif

    MCNAPI explicit SwingSoundsItemComponent(::SharedTypes::v1_26_50::SwingSoundsItemComponent const& data);

#if defined(LL_PLAT_A)
    MCNAPI ::std::optional<::SoundEventIdentifier> getAttackCriticalHitSound() const;

    MCNAPI ::std::optional<::SoundEventIdentifier> getAttackHitSound() const;

    MCNAPI ::std::optional<::SoundEventIdentifier> getAttackMissSound() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SwingSoundsItemComponent() = default;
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
    MCNAPI void* $constructor();
#endif

    MCNAPI void* $constructor(::SharedTypes::v1_26_50::SwingSoundsItemComponent const& data);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
