#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
struct CrashDumpFormatEntryImpl;
#endif
// clang-format on

struct CrashDumpAssertData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 128> mUnkdb1380;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CrashDumpAssertData() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    CrashDumpAssertData& operator=(CrashDumpAssertData const&);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<::CrashDumpFormatEntryImpl const[1]> kFormat();
#endif
    // NOLINTEND
};
