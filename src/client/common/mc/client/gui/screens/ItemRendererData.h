#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class ItemStackBase;
#endif
// clang-format on

struct ItemRendererData {
public:
    // member variables
    // NOLINTBEGIN
    int           itemIdAux;
    bool          isEmptyStack;
    int           chargedItem;
    uint          itemCustomColor;
    int           itemPickupTime;
    bool          showItemPickup;
    ::std::string armorTrimMaterial;
    ::std::string bannerPatterns;
    ::std::string bannerColors;
    int           bannerType;
    ::std::string decoratedPotSherds;
    int           serializedActorPose;
    bool          shieldIsActive;
    int           shieldBaseColor;
    int           shieldBaseColorHovered;
    int           itemLoadstoneTrackingHandle;
    bool          showBundleOpenFront;
    bool          showBundleOpenBack;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ItemRendererData(::ItemRendererData const&);

    LL_PLATVAL_SC(MCNAPI, MCAPI) ~ItemRendererData();

    MCNAPI bool operator==(::ItemRendererData const& rhs) const;

#if defined(LL_PLAT_A)
    MCNAPI ItemRendererData();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ItemRendererData& operator=(ItemRendererData const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::ItemRendererData fromItemStackBase(::ItemStackBase const& item);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::ItemRendererData const&);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI) void $destructor();
    // NOLINTEND
};
