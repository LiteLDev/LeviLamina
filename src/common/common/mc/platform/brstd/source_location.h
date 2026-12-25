#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace brstd {

struct source_location {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnka5a291;
    ::ll::UntypedStorage<8, 8> mUnka63487;
    ::ll::UntypedStorage<4, 4> mUnk5e3efa;
    ::ll::UntypedStorage<4, 4> mUnk9d7a55;
    ::ll::UntypedStorage<4, 4> mUnk243f27;
    ::ll::UntypedStorage<4, 4> mUnkab95c2;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    source_location(::std::string_view, ::std::string_view, uint, uint);

    source_location(::std::string_view, ::std::string_view, uint, uint, bool);

    explicit source_location(::std::source_location const&);

    explicit source_location(::std::source_location&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    source_location& operator=(source_location const&);
    source_location();
    // NOLINTEND
};

} // namespace brstd
