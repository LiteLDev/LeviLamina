#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace brstd {

struct once_flag : public ::ll::IndirectReturn<once_flag> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk946e6e;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    once_flag() = default;

    once_flag(::brstd::once_flag const&) = default;

    ::brstd::once_flag& operator=(::brstd::once_flag const&) = default;
    // NOLINTEND
};

} // namespace brstd
