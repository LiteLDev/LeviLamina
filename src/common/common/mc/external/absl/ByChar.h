#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace absl {

class ByChar : public ::ll::IndirectReturn<ByChar> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1> mUnk8ee993;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::std::string_view Find(::std::string_view text, uint64 pos) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ByChar(char);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ByChar& operator=(ByChar const&);
    ByChar();
    // NOLINTEND
};

} // namespace absl
