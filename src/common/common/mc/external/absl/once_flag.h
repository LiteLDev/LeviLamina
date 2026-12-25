#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace absl {

class once_flag : public ::ll::IndirectReturn<once_flag> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnkadb8d0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    once_flag() = default;

    once_flag(::absl::once_flag const&) = default;

    ::absl::once_flag& operator=(::absl::once_flag const&) = default;
    // NOLINTEND
};

} // namespace absl
