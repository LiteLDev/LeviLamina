#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace astc_codec::base::details {

class OptionalFlagBase : public ::ll::IndirectReturn<OptionalFlagBase> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1> mUnk8e76c8;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit OptionalFlagBase(bool);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    OptionalFlagBase& operator=(OptionalFlagBase const&);
    OptionalFlagBase();
    // NOLINTEND
};

} // namespace astc_codec::base::details
