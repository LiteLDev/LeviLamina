#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/block/BlockDescriptor.h"

// auto generated forward declare list
// clang-format off
class Actor;
#if defined(LL_PLAT_A)
class CompoundTag;
class DataLoadHelper;
#endif
// clang-format on

class BreathableComponent {
public:
    // BreathableComponent inner types define
    enum class BreathableState : int {
        InAir                        = 0,
        InWater                      = 1,
        InLava                       = 2,
        InSolids                     = 3,
        InBreathableOverrideBlock    = 4,
        InNonBreathableOverrideBlock = 5,
    };

public:
    // member variables
    // NOLINTBEGIN
    int                                    mSuffocateTime;
    float                                  mInhaleTime;
    int                                    mAirRegenPerTick;
    bool                                   mBreathesAir;
    bool                                   mBreathesWater;
    bool                                   mBreathesLava;
    bool                                   mBreathesSolids;
    bool                                   mGeneratesBubbles;
    short                                  mAirSupply;
    short                                  mAirSupplyMax;
    ::std::vector<::BlockDescriptor>       mBreathableBlocks;
    ::std::vector<::BlockDescriptor>       mNonBreathableBlocks;
    ::BreathableComponent::BreathableState mBreathableState;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI BreathableComponent();
#endif

    MCNAPI ~BreathableComponent();

#if defined(LL_PLAT_A)
    MCNAPI void addAdditionalSaveData(::CompoundTag& tag) const;
#endif

    MCNAPI bool canBreathe(::Actor const& owner) const;

#if defined(LL_PLAT_A)
    MCNAPI bool canBreatheWater() const;

    MCNAPI bool generatesBubbles() const;

    MCNAPI int getAirRegenPerTick() const;

    MCNAPI short getAirSupply() const;

    MCNAPI ::BreathableComponent::BreathableState const& getBreathableState() const;

    MCNAPI float getInhaleTime() const;

    MCNAPI short getMaxAirSupply() const;

    MCNAPI int getSuffocateTime() const;
#endif

#if !defined(LL_PLAT_A)
    MCNAPI ::BreathableComponent& operator=(::BreathableComponent&&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void readAdditionalSaveData(::Actor&, ::CompoundTag const& tag, ::DataLoadHelper&);

    MCNAPI void setAirSupply(short supply);
#endif

    MCNAPI void updateBreathableState(::Actor& owner);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BreathableComponent() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BreathableComponent& operator=(BreathableComponent const&);
    BreathableComponent(BreathableComponent const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
