#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Gameface {

class ResponseResourceRange {
public:
    // ResponseResourceRange inner types declare
    // clang-format off
    struct RangeInBytes;
    // clang-format on

    // ResponseResourceRange inner types define
    enum class Status : ushort {
        Ok                  = 200,
        PartialContent      = 206,
        RangeNotSatisfiable = 416,
    };

    struct RangeInBytes {
    public:
        // member variables
        // NOLINTBEGIN
        uint64 start;
        uint64 end;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::Gameface::ResponseResourceRange::Status                        mStatus;
    ::std::optional<::Gameface::ResponseResourceRange::RangeInBytes> mRangeInBytes;
    uint64                                                           mSize;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::std::optional<::Gameface::ResponseResourceRange::RangeInBytes> const& getRangeInBytes() const;

    MCNAPI uint64 getSize() const;

    MCNAPI ::Gameface::ResponseResourceRange::Status getStatus() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ResponseResourceRange(
        ::Gameface::ResponseResourceRange::Status,
        ::std::optional<::Gameface::ResponseResourceRange::RangeInBytes>,
        uint64
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ResponseResourceRange();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::Gameface::ResponseResourceRange makeOkResponseRange(uint64 start, uint64 end, uint64 size);

    MCNAPI static ::Gameface::ResponseResourceRange
    makePartialContentResponseRange(uint64 start, uint64 end, uint64 size);

    MCNAPI static ::Gameface::ResponseResourceRange makeRangeNotSatisfiableResponse(uint64 size);
#endif
    // NOLINTEND
};

} // namespace Gameface
