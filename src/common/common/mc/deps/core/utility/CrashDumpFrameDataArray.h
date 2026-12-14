#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/CrashDumpLogBlobHeader.h"

struct CrashDumpFrameDataArray : public ::CrashDumpLogBlobHeader {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 256> mUnkc12b8c;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CrashDumpFrameDataArray() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    CrashDumpFrameDataArray& operator=(CrashDumpFrameDataArray const&);
#endif
    // NOLINTEND
};
