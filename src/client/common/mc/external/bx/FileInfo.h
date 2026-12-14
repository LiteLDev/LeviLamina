#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace bx {

struct FileInfo {
public:
    // FileInfo inner types define
    enum class Enum : LL_PLATVAL_SC(uint, int){
        Regular   = 0,
        Directory = 1,
        Count     = 2,
    };

public:
    // member variables
    // NOLINTBEGIN
    uint64               m_size;
    ::bx::FileInfo::Enum m_type;
    // NOLINTEND
};

} // namespace bx
