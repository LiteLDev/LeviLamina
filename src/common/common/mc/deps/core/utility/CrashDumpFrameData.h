#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
struct CrashDumpFormatEntryImpl;
#endif
// clang-format on

struct CrashDumpFrameData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnkaac0f4;
    ::ll::UntypedStorage<4, 4> mUnk216289;
    ::ll::UntypedStorage<8, 8> mUnk15745b;
    ::ll::UntypedStorage<4, 4> mUnk29ca37;
    ::ll::UntypedStorage<4, 4> mUnke5d0fe;
    ::ll::UntypedStorage<4, 4> mUnk170029;
    ::ll::UntypedStorage<4, 4> mUnk82959a;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI CrashDumpFrameData(
        int    numControllers,
        int    primaryControllerId,
        uint64 freeMemory,
        float  x,
        float  y,
        float  z,
        float  direction
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CrashDumpFrameData() = default;

#if !defined(LL_PLAT_A)
    CrashDumpFrameData(
        int    numControllers,
        int    primaryControllerId,
        uint64 freeMemory,
        float  x,
        float  y,
        float  z,
        float  direction
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CrashDumpFrameData& operator=(CrashDumpFrameData const&);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<::CrashDumpFormatEntryImpl const[7]> kFormat();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        int    numControllers,
        int    primaryControllerId,
        uint64 freeMemory,
        float  x,
        float  y,
        float  z,
        float  direction
    );
#endif
    // NOLINTEND
};
