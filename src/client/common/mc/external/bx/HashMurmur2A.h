#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace bx {

class HashMurmur2A {
public:
    // member variables
    // NOLINTBEGIN
    uint m_hash;
    uint m_tail;
    uint m_count;
    uint m_size;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void add(void const* _data, int _len);

    MCNAPI void addUnaligned(void const* _data, int _len);
    // NOLINTEND
};

} // namespace bx
