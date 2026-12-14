#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace bx {

class HandleAlloc : public ::ll::IndirectReturn<HandleAlloc> {
public:
    // member variables
    // NOLINTBEGIN
    ushort m_numHandles;
    ushort m_maxHandles;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    HandleAlloc() = default;

    explicit HandleAlloc(ushort);

    ~HandleAlloc() = default;
    // NOLINTEND
};

} // namespace bx
