#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/legacy/ActorUniqueID.h"
#include "mc/world/level/BlockPos.h"
#include "mc/world/level/PositionTrackingId.h"
#include "mc/world/level/dimension/DimensionType.h"

// auto generated forward declare list
// clang-format off
class CompassSpriteCalculator;
#if !defined(LL_PLAT_S)
class Level;
#endif
class LodestoneCompassComponentCalculator;
// clang-format on

class LodestoneCompassComponent {
public:
    // LodestoneCompassComponent inner types define
    using CompassIdMap = ::std::unordered_map<
        ::std::variant<::ActorUniqueID, ::std::pair<::BlockPos, ::DimensionType>>,
        ::std::unique_ptr<::LodestoneCompassComponentCalculator>>;

public:
    // member variables
    // NOLINTBEGIN
    ::PositionTrackingId mTrackingHandle;
    ::std::unordered_map<
        ::std::variant<::ActorUniqueID, ::std::pair<::BlockPos, ::DimensionType>>,
        ::std::unique_ptr<::LodestoneCompassComponentCalculator>>
        mCalculators;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::LodestoneCompassComponentCalculator*
    _createCalculator(::std::variant<::ActorUniqueID, ::std::pair<::BlockPos, ::DimensionType>> const& compassId);

#if !defined(LL_PLAT_C)
    MCNAPI int getAnimationFrame(
        ::std::variant<::ActorUniqueID, ::std::pair<::BlockPos, ::DimensionType>> const& compassId,
        ::BlockPos const&                                                                lookFromPosition,
        ::DimensionType const&                                                           lookFromDimension
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void initialize(::PositionTrackingId const& trackingHandle);

    MCNAPI void setTrackOnlyInSameDimension(
        ::std::variant<::ActorUniqueID, ::std::pair<::BlockPos, ::DimensionType>> const& compassId,
        bool                                                                             trackOnlyInSameDimension
    );
#endif

#if !defined(LL_PLAT_S)
    MCNAPI bool tick(::Level& level);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    LodestoneCompassComponent() = default;

    LodestoneCompassComponent(::LodestoneCompassComponent&&) = default;

    ::LodestoneCompassComponent& operator=(::LodestoneCompassComponent&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    LodestoneCompassComponent& operator=(LodestoneCompassComponent const&);
    LodestoneCompassComponent(LodestoneCompassComponent const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static int getSpinningAnimationFrame();

    MCNAPI static ::std::variant<::ActorUniqueID, ::std::pair<::BlockPos, ::DimensionType>>
    makeCalculatorId(::BlockPos const& pos, ::DimensionType const& dimension);

    MCNAPI static ::std::variant<::ActorUniqueID, ::std::pair<::BlockPos, ::DimensionType>>
    makeCalculatorId(::ActorUniqueID const& id);

    MCNAPI static void tickSpinningCalculator();
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::CompassSpriteCalculator& mSpinningLodestone();
    // NOLINTEND
};
