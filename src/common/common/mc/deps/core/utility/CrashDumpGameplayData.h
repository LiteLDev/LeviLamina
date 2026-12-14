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

struct CrashDumpGameplayData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<2, 2> mUnk98f0f1;
    ::ll::UntypedStorage<2, 2> mUnkf2e091;
    ::ll::UntypedStorage<4, 4> mUnk657d0c;
    ::ll::UntypedStorage<4, 4> mUnkc5af8d;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CrashDumpGameplayData() = default;

    CrashDumpGameplayData(::CrashDumpLogStringID, ::CrashDumpLogStringID, int, int);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CrashDumpGameplayData& operator=(CrashDumpGameplayData const&);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<::CrashDumpFormatEntryImpl const[4]> kFormat();
#endif
    // NOLINTEND
};
