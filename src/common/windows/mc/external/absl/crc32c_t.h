#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace absl {

class crc32c_t : public ::ll::IndirectReturn<crc32c_t> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnke3acdb;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    crc32c_t& operator=(crc32c_t const&);
    crc32c_t();
    // NOLINTEND
};

} // namespace absl
