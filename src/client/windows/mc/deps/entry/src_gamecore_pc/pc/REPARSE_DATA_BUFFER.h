#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace MainGameCore {

struct REPARSE_DATA_BUFFER {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<2, 4> ReparseTag;
    ushort                     ReparseDataLength;
    ushort                     Reserved;
    union {
        ::ll::UntypedStorage<2, 14> SymbolicLinkReparseBuffer;
        ::ll::UntypedStorage<2, 10> MountPointReparseBuffer;
        ::ll::UntypedStorage<1, 1>  GenericReparseBuffer;
    };
    // NOLINTEND
};

} // namespace MainGameCore
