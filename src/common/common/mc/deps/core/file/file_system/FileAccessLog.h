#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Core {

class FileAccessLog : public ::ll::IndirectReturn<FileAccessLog> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk7a2a0d;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FileAccessLog() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    FileAccessLog& operator=(FileAccessLog const&);
#endif
    // NOLINTEND
};

} // namespace Core
