#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace EAS {

class AttributeHandle : public ::ll::IndirectReturn<AttributeHandle> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk58ecc9;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AttributeHandle() = default;

    explicit AttributeHandle(uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AttributeHandle& operator=(AttributeHandle const&);
    // NOLINTEND
};

} // namespace EAS
