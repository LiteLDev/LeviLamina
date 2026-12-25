#pragma once

#include "mc/_HeaderOutputPredefine.h"

class LevelDbLogger : public ::leveldb::Logger {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual void Logv(char const* format, char* ap);
#endif

#if defined(LL_PLAT_A)
    virtual void Logv(char const* format, __builtin_va_list ap);
#endif

    virtual ~LevelDbLogger() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $Logv(char const* format, char* ap);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $Logv(char const* format, __builtin_va_list ap);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
