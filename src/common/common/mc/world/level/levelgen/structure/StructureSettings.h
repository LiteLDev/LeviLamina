#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/legacy/ActorUniqueID.h"
#include "mc/util/AnimationMode.h"
#include "mc/util/Mirror.h"
#include "mc/util/Rotation.h"
#include "mc/world/level/BlockPos.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
class BoundingBox;
#endif
// clang-format on

class StructureSettings {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string   mPaletteName;
    bool            mIgnoreEntities;
    bool            mReloadActorEquipment;
    bool            mIgnoreBlocks;
    bool            mIsWaterLogged;
    bool            mIgnoreJigsawBlocks;
    bool            mAllowNonTickingPlayerAndTickingAreaChunks;
    ::ActorUniqueID mLastTouchedByPlayer;
    ::BlockPos      mStructureSize;
    ::BlockPos      mStructureOffset;
    ::Vec3          mPivot;
    ::Mirror        mMirror;
    ::Rotation      mRotation;
    ::AnimationMode mAnimationMode;
    float           mAnimationSeconds;
    float           mIntegrityValue;
    uint            mIntegritySeed;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI StructureSettings();
#endif

#if !defined(LL_PLAT_A)
    MCAPI ~StructureSettings();
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::AnimationMode getAnimationMode() const;

    MCNAPI float getAnimationSeconds() const;

    MCNAPI uint getAnimationTicks() const;

    MCNAPI bool getIgnoreBlocks() const;

    MCNAPI bool getIgnoreEntities() const;

    MCNAPI uint getIntegritySeed() const;

    MCNAPI float getIntegrityValue() const;

    MCNAPI ::ActorUniqueID getLastTouchedByPlayerID() const;

    MCNAPI ::Mirror getMirror() const;

    MCNAPI ::std::string const& getPaletteName() const;

    MCNAPI ::Vec3 const& getPivot() const;

    MCNAPI ::Rotation getRotation() const;

    MCNAPI ::BlockPos const& getStructureOffset() const;

    MCNAPI ::BlockPos const& getStructureSize() const;
#endif

#if !defined(LL_PLAT_A)
    MCAPI ::BoundingBox getTransformedBoundBox() const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool isAnimated() const;
#endif

    MCNAPI bool operator==(::StructureSettings const& rhs) const;

#if defined(LL_PLAT_A)
    MCNAPI void setAllowNonTickingPlayerAndTickingAreaChunks(bool allowNonTickingPlayerAndTickingAreaChunks);

    MCNAPI void setAnimationMode(::AnimationMode animationMode);

    MCNAPI void setAnimationSeconds(float seconds);

    MCNAPI void setIgnoreBlocks(bool ignoreBlocks);

    MCNAPI void setIgnoreEntities(bool ignoreEntities);

    MCNAPI void setIgnoreJigsawBlocks(bool ignoreJigsawBlocks);

    MCNAPI void setIntegritySeed(uint integritySeed);

    MCNAPI void setIntegrityValue(float integrityValue);

    MCNAPI void setIsWaterLogged(bool waterLogged);

    MCNAPI void setLastTouchedByPlayerID(::ActorUniqueID lastTouchedByPlayerID);

    MCNAPI void setMirror(::Mirror mirror);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void setPaletteName(::std::string paletteName);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void setPivot(::Vec3 const& pivot);

#if defined(LL_PLAT_A)
    MCNAPI void setPivotFromStructureSize();

    MCNAPI void setReloadActorEquipment(bool reloadActorEquipment);

    MCNAPI void setRotation(::Rotation rotation);

    MCNAPI void setStructureOffset(::BlockPos const& offset);

    MCNAPI void setStructureSize(::BlockPos const& size);

    MCNAPI bool shouldAllowNonTickingPlayerAndTickingAreaChunks() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    StructureSettings() = default;
#endif

    StructureSettings(::StructureSettings const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    StructureSettings& operator=(StructureSettings const&);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::BlockPos const& DEFAULT_STRUCTURE_OFFSET();

    MCNAPI static ::BlockPos const& DEFAULT_STRUCTURE_SIZE();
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
#if !defined(LL_PLAT_A)
    MCFOLD void $destructor();
#endif
    // NOLINTEND
};
