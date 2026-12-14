#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/shared_types/legacy/ExpressionNode.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_26_60 {

struct RideableComponentDefinition {
public:
    // RideableComponentDefinition inner types declare
    // clang-format off
    struct SeatDescription;
    // clang-format on

    // RideableComponentDefinition inner types define
    enum class DismountMode : uchar {
        Default       = 0,
        OnTopCenter   = 1,
        LookDirection = 2,
    };

    struct SeatDescription {
    public:
        // member variables
        // NOLINTBEGIN
        ::Vec3                                mPosition;
        int                                   mMinSeatCount;
        ::std::optional<int>                  mMaxSeatCount;
        bool                                  mHasSeatRotation;
        ::SharedTypes::Legacy::ExpressionNode mSeatRotation;
        bool                                  mLockPassengerRotation;
        float                                 mLockPassengerRotationDegrees;
        ::std::optional<float>                mThirdPersonCameraRadiusOverride;
        ::std::optional<float>                mCameraRelaxDistanceSmoothing;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI bool operator==(::SharedTypes::v1_26_60::RideableComponentDefinition::SeatDescription const& seat) const;

#if defined(LL_PLAT_A)
        MCNAPI ~SeatDescription();
#endif
        // NOLINTEND

    public:
        // static functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    int                                                                                  mSeatCount;
    int                                                                                  mControllingSeat;
    bool                                                                                 mSkipInteractIfCrouching;
    ::std::vector<::SharedTypes::v1_26_60::RideableComponentDefinition::SeatDescription> mSeats;
    ::std::vector<::std::string>                                                         mFamilyTypes;
    ::std::string                                                                        mInteractText;
    bool                                                                                 mPullInEntities;
    bool                                                                                 mPassengerCanPick;
    float                                                                                mPassengerMaxWidth;
    ::SharedTypes::v1_26_60::RideableComponentDefinition::DismountMode                   mDismountMode;
    ::std::string                                                                        mOnRiderEnterEvent;
    ::std::string                                                                        mOnRiderExitEvent;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI RideableComponentDefinition(::SharedTypes::v1_26_60::RideableComponentDefinition const&);

    MCNAPI ~RideableComponentDefinition();

    MCNAPI void addFamilyTypeByName(::std::string const& name);

#if !defined(LL_PLAT_A)
    MCNAPI ::SharedTypes::v1_26_60::RideableComponentDefinition&
    operator=(::SharedTypes::v1_26_60::RideableComponentDefinition const&);
#endif

    MCNAPI ::SharedTypes::v1_26_60::RideableComponentDefinition&
    operator=(::SharedTypes::v1_26_60::RideableComponentDefinition&&);

    MCNAPI bool operator==(::SharedTypes::v1_26_60::RideableComponentDefinition const&) const;

#if defined(LL_PLAT_A)
    MCNAPI RideableComponentDefinition();

    MCNAPI RideableComponentDefinition(::SharedTypes::v1_26_60::RideableComponentDefinition&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    RideableComponentDefinition& operator=(RideableComponentDefinition const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static int const& DEFAULT_CONTROLLING_SEAT();

    MCNAPI static bool const& DEFAULT_PASSENGER_CAN_PICK();

    MCNAPI static bool const& DEFAULT_PULL_IN_ENTITIES();

    MCNAPI static int const& DEFAULT_SEAT_COUNT();

    MCNAPI static bool const& DEFAULT_SKIP_INTERACT_IF_CROUCHING();
#endif

#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& NAME();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::SharedTypes::v1_26_60::RideableComponentDefinition const&);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::SharedTypes::v1_26_60::RideableComponentDefinition&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_60
