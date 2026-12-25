#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class Tag;
#endif
// clang-format on

class PositionTrackingId : public ::ll::IndirectReturn<PositionTrackingId> {
public:
    // member variables
    // NOLINTBEGIN
    uint mRawId;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI PositionTrackingId(::PositionTrackingId const& id);

    MCNAPI PositionTrackingId(::PositionTrackingId&& id);

    MCNAPI void fromTag(::Tag const* tag);

    MCNAPI ::std::unique_ptr<::Tag> getTag() const;

    MCNAPI ::PositionTrackingId& operator=(::PositionTrackingId const& id);

    MCNAPI ::PositionTrackingId& operator=(::PositionTrackingId&& id);
#endif

    MCNAPI ::std::string const toString() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PositionTrackingId() = default;

#if !defined(LL_PLAT_A)
    PositionTrackingId(::PositionTrackingId const& id) = default;

    PositionTrackingId(::PositionTrackingId&& id) = default;
#endif

    explicit PositionTrackingId(::std::string const&);

    explicit PositionTrackingId(uint);

#if !defined(LL_PLAT_A)
    ::PositionTrackingId& operator=(::PositionTrackingId const& id) = default;

    ::PositionTrackingId& operator=(::PositionTrackingId&& id) = default;
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::PositionTrackingId const& INVALID_ID();

    MCNAPI static uint& sNextId();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::PositionTrackingId const& id);

    MCNAPI void* $constructor(::PositionTrackingId&& id);
#endif
    // NOLINTEND
};

// free functions
// NOLINTBEGIN
#if defined(LL_PLAT_A)
MCNAPI ::std::ostream& operator<<(::std::ostream& os, ::PositionTrackingId const& id);
#endif
// NOLINTEND
