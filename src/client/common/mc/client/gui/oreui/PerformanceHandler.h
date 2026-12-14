#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_C)
#include "mc/external/gameface/cohtml/IPerformanceHandler.h"
#endif

// auto generated forward declare list
// clang-format off
namespace cohtml::Logging { class ILogHandler; }
// clang-format on

namespace OreUI {

#if defined(LL_PLAT_C)
class PerformanceHandler : public ::cohtml::Profile::IPerformanceHandler
#else
class PerformanceHandler
#endif
{
public:
    // member variables
    // NOLINTBEGIN
    ::cohtml::Logging::ILogHandler& mLogHandler;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PerformanceHandler() /*override*/;

    virtual void WriteLog(char const* message, uint64 length) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit PerformanceHandler(::cohtml::Logging::ILogHandler&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PerformanceHandler& operator=(PerformanceHandler const&);
    PerformanceHandler();
    PerformanceHandler(PerformanceHandler const&);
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
    MCNAPI void $WriteLog(char const* message, uint64 length);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace OreUI
