#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core_graphics/BufferDescription.h"

namespace cg {

struct BufferSpan {
public:
    // member variables
    // NOLINTBEGIN
    ::cg::BufferDescription mDescription;
    uchar const*            mData;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI BufferSpan();

    MCNAPI BufferSpan(::cg::BufferDescription const& bufferDescription, ::std::optional<uchar const*> data);

    MCNAPI BufferSpan(uint const stride, uint const count, ::std::optional<uchar const*> data);

    MCNAPI ::gsl::span<uchar const> getSpan() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BufferSpan() = default;

    BufferSpan(::cg::BufferDescription const& bufferDescription, ::std::optional<uchar const*> data);

    BufferSpan(uint const stride, uint const count, ::std::optional<uchar const*> data);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::cg::BufferDescription const& bufferDescription, ::std::optional<uchar const*> data);

    MCNAPI void* $constructor(uint const stride, uint const count, ::std::optional<uchar const*> data);
#endif
    // NOLINTEND
};

} // namespace cg
