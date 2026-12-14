#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace cereal {

struct Blob {
public:
    // Blob inner types define
    using StorageType = ::std::unique_ptr<uchar[]>;

#if !defined(LL_PLAT_A)
    using ValueType = uchar;
#endif

    using ViewType = ::gsl::span<uchar const>;

public:
    // member variables
    // NOLINTBEGIN
    ::gsl::span<uchar const>   mView;
    ::std::unique_ptr<uchar[]> mData;
    // NOLINTEND
};

} // namespace cereal
