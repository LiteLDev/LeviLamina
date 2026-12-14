#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/shared_types/Color255RGB.h"
#include "mc/world/item/components/NetworkedItemComponent.h"
#if !defined(LL_PLAT_A)
#include "mc/world/level/storage/AllExperiments.h"
#endif

// auto generated forward declare list
// clang-format off
class CompoundTag;
#if defined(LL_PLAT_A)
class HashedString;
#endif
class ItemDescriptor;
class ItemStackBase;
#if !defined(LL_PLAT_A)
class SemVersion;
namespace Bedrock::Safety { class RedactableString; }
#endif
namespace SharedTypes::v1_21_30 { struct DyeableItemComponent; }
#if !defined(LL_PLAT_A)
namespace cereal { struct ReflectionCtx; }
#endif
namespace mce { class Color; }
// clang-format on

class DyeableItemComponent : public ::NetworkedItemComponent<::DyeableItemComponent> {
public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::Color255RGB mDefaultColor;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~DyeableItemComponent() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit DyeableItemComponent(::mce::Color const& color);
#endif

#if !defined(LL_PLAT_A)
    MCAPI void
    appendFormattedHovertext(::ItemStackBase const& item, ::Bedrock::Safety::RedactableString& hovertext, bool) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI void clearColor(::ItemStackBase& instance) const;
#endif

    MCNAPI ::mce::Color getColor(::CompoundTag const* userData, ::ItemDescriptor const&) const;

#if defined(LL_PLAT_A)
    MCNAPI ::mce::Color const& getDefaultColor() const;

    MCNAPI bool hasCustomColor(::ItemStackBase const& instance) const;
#endif

    MCNAPI void setColor(::ItemStackBase& instance, ::mce::Color const& color) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DyeableItemComponent() = default;

#if !defined(LL_PLAT_A)
    explicit DyeableItemComponent(::mce::Color const& color);
#endif

    explicit DyeableItemComponent(::SharedTypes::v1_21_30::DyeableItemComponent);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static void bindType(
        ::cereal::ReflectionCtx&               ctx,
        ::std::vector<::AllExperiments> const& requiredToggles,
        ::std::optional<::SemVersion>          releasedMinFormatVersion
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::HashedString const& getIdentifier();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::mce::Color const& color);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
