#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/BlockPos.h"
#include "mc/world/level/levelgen/feature/Feature.h"
#include "mc/world/phys/AABB.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class Actor;
#endif
class BlockSource;
class Random;
// clang-format on

class SpikeFeature : public ::Feature {
public:
    // SpikeFeature inner types declare
    // clang-format off
    class EndSpike;
    // clang-format on

    // SpikeFeature inner types define
    class EndSpike {
    public:
        // member variables
        // NOLINTBEGIN
        int const    mCenterX;
        int const    mCenterZ;
        int const    mRadius;
        int const    mHeight;
        bool const   mGuarded;
        ::AABB const mTopBoundingBox;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI EndSpike(int centerX, int centerZ, int radius, int height, bool guarded);

        MCNAPI int getCenterX() const;

        MCNAPI int getCenterZ() const;

        MCNAPI int getHeight() const;

        MCNAPI ::AABB getTopBoundingBox() const;

        MCNAPI bool startsInChunk(::BlockPos const& chunkOrigin) const;
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        EndSpike(int centerX, int centerZ, int radius, int height, bool guarded);
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        EndSpike();
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void* $constructor(int centerX, int centerZ, int radius, int height, bool guarded);
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::SpikeFeature::EndSpike const& mSpike;
    ::BlockPos                      mCrystalBeamTarget;
    bool                            mCrystalInvulnerable;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool place(::BlockSource& region, ::BlockPos const& pos, ::Random& random) const /*override*/;

    virtual ~SpikeFeature() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit SpikeFeature(::SpikeFeature::EndSpike const& spike);
#endif

    MCNAPI bool place(::BlockSource& region, ::BlockPos const& pos, bool clearAirAbove) const;

#if defined(LL_PLAT_A)
    MCNAPI bool placeManually(::BlockSource& region, ::BlockPos const& pos, ::Random& random, ::Actor* placer);
#endif

    MCNAPI void postProcessMobsAt(::BlockSource& region, ::BlockPos const& pos, ::Random& random) const;

#if defined(LL_PLAT_A)
    MCNAPI void setCrystalBeamTarget(::BlockPos const& target);

    MCNAPI void setCrystalInvulnerable(bool invulnerable);
#endif

    MCNAPI bool wasClippedDuringDecoration(::BlockSource& region, ::BlockPos const& pos) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit SpikeFeature(::SpikeFeature::EndSpike const& spike);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SpikeFeature& operator=(SpikeFeature const&);
    SpikeFeature();
    SpikeFeature(SpikeFeature const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SpikeFeature::EndSpike const& spike);
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $place(::BlockSource& region, ::BlockPos const& pos, ::Random& random) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
