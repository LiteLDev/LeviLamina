#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/world/level/block/PortalAxis.h"
#include "mc/world/level/dimension/DimensionType.h"

// auto generated forward declare list
// clang-format off
class Actor;
class CompoundTag;
class DataLoadHelper;
// clang-format on

struct DimensionTransitionComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::Vec3                  mPortalEntrancePosition;
    ::DimensionType         mPortalEntranceDimension;
    ::PortalAxis            mPortalEntranceAxis;
    ::std::optional<::Vec3> mExisitingTargetPosition;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void addAdditionalSaveData(::CompoundTag& tag) const;

    MCNAPI void readAdditionalSaveData(::Actor& owner, ::CompoundTag const& tag, ::DataLoadHelper& dataLoadHelper);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::string const& AXIS_TAG();

    MCNAPI static ::std::string const& COMPONENT_TAG();

    MCNAPI static ::std::string const& DIMENSION_TAG();

    MCNAPI static ::std::string const& POSITION_X_TAG();

    MCNAPI static ::std::string const& POSITION_Y_TAG();

    MCNAPI static ::std::string const& POSITION_Z_TAG();
    // NOLINTEND
};
