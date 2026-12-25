#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace bx {

class HashCrc32 {
public:
    // HashCrc32 inner types define
    enum class Enum : LL_PLATVAL_SC(uint, int){
        Ieee       = 0,
        Castagnoli = 1,
        Koopman    = 2,
        Count      = 3,
    };

public:
    // member variables
    // NOLINTBEGIN
    uint const* m_table;
    uint        m_hash;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void add(void const* _data, int _len);

    MCNAPI void begin(::bx::HashCrc32::Enum _type);
#endif
    // NOLINTEND
};

} // namespace bx
