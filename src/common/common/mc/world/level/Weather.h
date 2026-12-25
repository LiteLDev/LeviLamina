#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/LevelEvent.h"
#include "mc/world/level/LevelListener.h"
#include "mc/world/level/levelgen/synth/PerlinSimplexNoise.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
class BlockSource;
class Dimension;
class IRandom;
class Vec3;
// clang-format on

class Weather : public ::LevelListener {
public:
    // member variables
    // NOLINTBEGIN
    ::PerlinSimplexNoise mNoise;
    int                  mTick;
    float                mOldRainLevel;
    float                mRainLevel;
    float                mTargetRainLevel;
    float                mOldLightningLevel;
    float                mLightningLevel;
    float                mTargetLightningLevel;
    float                mFogLevel;
    int                  mSkyFlashTime;
    ::Dimension&         mDimension;
    ::IRandom&           mRandom;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Weather() /*override*/;

    virtual void levelEvent(::SharedTypes::Legacy::LevelEvent type, ::Vec3 const&, int data) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI Weather(::Dimension& d, ::IRandom& random);
#endif

    MCNAPI int calcSnowBlockDepth(::BlockSource& region, ::BlockPos const& pos, int maxLayerDepth) const;

    MCNAPI bool canPlaceTopSnow(
        ::BlockSource&    region,
        ::BlockPos const& pos,
        bool              fromFallingSnow,
        bool              checkSnowDepthLevel,
        int*              newHeightAfterPlacement
    ) const;

#if defined(LL_PLAT_A)
    MCNAPI float getFogLevel() const;

    MCNAPI float getLightningLevel(float a) const;

    MCNAPI float getRainLevel(float a) const;

    MCNAPI int getSkyFlashTime() const;

    MCNAPI bool isLightning() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool isPrecipitatingAt(::BlockSource& region, ::BlockPos const& pos) const;

#if defined(LL_PLAT_A)
    MCNAPI bool isRaining() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool isRainingAt(::BlockSource& region, ::BlockPos const& pos) const;

#if defined(LL_PLAT_A)
    MCNAPI bool isSnowingAt(::BlockSource& region, ::BlockPos const& pos) const;
#endif

    MCNAPI void serverTick();

#if defined(LL_PLAT_A)
    MCNAPI void setFogLevel(float fogLevel);

    MCNAPI void setSkyFlashTime(int flash);

    MCNAPI void setTargetLightningLevel(float lightningLevel);

    MCNAPI void setTargetRainLevel(float rainLevel);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void tick();

    MCNAPI bool
    tryToPlaceTopSnow(::BlockSource& region, ::BlockPos const& pos, bool fromFallingSnow, bool fillLowerNeighborsFirst);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    Weather(::Dimension& d, ::IRandom& random);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Weather& operator=(Weather const&);
    Weather();
    Weather(Weather const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static int calcLightningCycleTime(::IRandom& random);

    MCNAPI static int calcRainCycleTime(::IRandom& random);

    MCNAPI static int calcRainDuration(::IRandom& random);
#endif

    MCNAPI static void rebuildTopSnowToDepth(::BlockSource& region, ::BlockPos const& testPos, int desiredDepth);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Dimension& d, ::IRandom& random);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $levelEvent(::SharedTypes::Legacy::LevelEvent type, ::Vec3 const&, int data);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
