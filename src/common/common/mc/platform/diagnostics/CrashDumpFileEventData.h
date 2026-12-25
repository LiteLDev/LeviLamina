#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/CrashDumpLogStringID.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
struct CrashDumpFormatEntryImpl;
#endif
// clang-format on

struct CrashDumpFileEventData {
public:
    // member variables
    // NOLINTBEGIN
    ::CrashDumpLogStringID mTag;
    char                   mFileName[30];
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CrashDumpFileEventData() = default;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<::CrashDumpFormatEntryImpl const[2]> kFormat();
#endif
    // NOLINTEND
};
