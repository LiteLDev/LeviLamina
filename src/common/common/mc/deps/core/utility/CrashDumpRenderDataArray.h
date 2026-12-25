#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/CrashDumpLogBlobHeader.h"

struct CrashDumpRenderDataArray : public ::CrashDumpLogBlobHeader {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 1024> mUnk7fbdee;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CrashDumpRenderDataArray() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    CrashDumpRenderDataArray& operator=(CrashDumpRenderDataArray const&);
#endif
    // NOLINTEND
};
