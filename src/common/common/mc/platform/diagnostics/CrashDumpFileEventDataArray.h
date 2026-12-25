#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/CrashDumpLogBlobHeader.h"
#include "mc/platform/diagnostics/CrashDumpFileEventData.h"

struct CrashDumpFileEventDataArray : public ::CrashDumpLogBlobHeader {
public:
    // member variables
    // NOLINTBEGIN
    ::CrashDumpFileEventData mFileEventData[10];
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CrashDumpFileEventDataArray() = default;
    // NOLINTEND
};
