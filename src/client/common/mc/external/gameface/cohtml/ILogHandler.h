#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_C)
#include "mc/external/gameface/cohtml/Severity.h"
#endif

namespace cohtml::Logging {

class ILogHandler {
public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    virtual ~ILogHandler() = default;

    virtual void WriteLog(::cohtml::Logging::Severity severity, char const* message, uint64 length) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    ILogHandler() = default;
#endif
    // NOLINTEND
};

} // namespace cohtml::Logging
