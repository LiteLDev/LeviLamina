#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/legacy/ActorUniqueID.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class Actor;
#endif
// clang-format on

class MingleComponent {
public:
    // MingleComponent inner types define
    enum class MingleState : int {
        Unavailable      = 0,
        Available        = 1,
        PartneredActive  = 2,
        PartneredPassive = 3,
        Mingling         = 4,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::MingleComponent::MingleState mMingleState;
    ::ActorUniqueID                mPartnerId;
    ::ActorUniqueID                mPreviousPartnerId;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI MingleComponent();

    MCNAPI ::MingleComponent& clearPreviousPartnerId();

    MCNAPI ::Actor* fetchCurrentPartner(::Actor const& actorInLevel) const;

    MCNAPI void resetState();

    MCNAPI ::MingleComponent& setMingleState(::MingleComponent::MingleState val);

    MCNAPI ::MingleComponent& setPartnerId(::ActorUniqueID val);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MingleComponent() = default;
#endif

    MingleComponent(::MingleComponent const&) = default;

    MingleComponent(::MingleComponent&&) = default;

    ~MingleComponent() = default;

    ::MingleComponent& operator=(::MingleComponent const&) = default;

    ::MingleComponent& operator=(::MingleComponent&&) = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND
};
