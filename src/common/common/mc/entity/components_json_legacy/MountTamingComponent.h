#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/ActorDefinitionTrigger.h"
#include "mc/world/item/HandSlot.h"

// auto generated forward declare list
// clang-format off
class Actor;
#if defined(LL_PLAT_A)
class CompoundTag;
class DataLoadHelper;
#endif
class Interaction;
class ItemDescriptor;
class Player;
namespace SharedTypes::v1_26_50 { struct MountTamingComponentDefinition; }
struct FeedItem;
// clang-format on

class MountTamingComponent {
public:
    // MountTamingComponent inner types define
    using MountTamingDefinition = ::SharedTypes::v1_26_50::MountTamingComponentDefinition;

public:
    // member variables
    // NOLINTBEGIN
    int                             mTemper;
    int                             mCounter;
    int                             mTemperMod;
    int                             mWaitCount;
    ::ActorDefinitionTrigger        mOnTame;
    ::std::vector<::FeedItem>       mFeedItems;
    ::std::vector<::ItemDescriptor> mAutoRejectItems;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI MountTamingComponent();
#endif

    MCNAPI ~MountTamingComponent();

#if defined(LL_PLAT_A)
    MCNAPI void addAdditionalSaveData(::CompoundTag& tag) const;
#endif

    MCNAPI void becomeTame(::Actor& owner, bool tamingParticles);

#if defined(LL_PLAT_A)
    MCNAPI int& getCounter();
#endif

    MCNAPI ::Interaction getInteraction(::Actor& owner, ::Player& player, ::HandSlot handSlot);

#if defined(LL_PLAT_A)
    MCNAPI int getTemperMod() const;

    MCNAPI int getWaitCount() const;
#endif

#if !defined(LL_PLAT_A)
    MCNAPI ::MountTamingComponent& operator=(::MountTamingComponent const&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void readAdditionalSaveData(::Actor& owner, ::CompoundTag const& tag, ::DataLoadHelper& dataLoadHelper);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void tameToPlayer(::Actor& owner, ::Player& player, bool tamingParticles);

#if defined(LL_PLAT_A)
    MCNAPI MountTamingComponent(::MountTamingComponent const&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MountTamingComponent() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MountTamingComponent(MountTamingComponent const&);
#endif

#if defined(LL_PLAT_A)
    MountTamingComponent& operator=(MountTamingComponent const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::MountTamingComponent const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
