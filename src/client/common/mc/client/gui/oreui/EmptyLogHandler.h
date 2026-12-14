#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_C)
#include "mc/external/gameface/cohtml/ILogHandler.h"
#endif
#include "mc/external/gameface/cohtml/Severity.h"

namespace OreUI {

#if defined(LL_PLAT_C)
class EmptyLogHandler : public ::cohtml::Logging::ILogHandler
#else
class EmptyLogHandler
#endif
{
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~EmptyLogHandler() /*override*/;

    virtual void WriteLog(::cohtml::Logging::Severity severity, char const* message, uint64 length) /*override*/;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $WriteLog(::cohtml::Logging::Severity severity, char const* message, uint64 length);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace OreUI
