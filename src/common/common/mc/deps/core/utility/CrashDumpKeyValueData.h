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

struct CrashDumpKeyValueData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<2, 2> mUnkd63dac;
    ::ll::UntypedStorage<2, 2> mUnk7e7003;
    ::ll::UntypedStorage<4, 4> mUnkab65d7;
    ::ll::UntypedStorage<8, 8> mUnk280e33;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI CrashDumpKeyValueData(::CrashDumpLogStringID tag0, ::CrashDumpLogStringID tag1, int value0, uint64 value1);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CrashDumpKeyValueData() = default;

#if !defined(LL_PLAT_A)
    CrashDumpKeyValueData(::CrashDumpLogStringID tag0, ::CrashDumpLogStringID tag1, int value0, uint64 value1);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CrashDumpKeyValueData& operator=(CrashDumpKeyValueData const&);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<::CrashDumpFormatEntryImpl const[4]> kFormat();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::CrashDumpLogStringID tag0, ::CrashDumpLogStringID tag1, int value0, uint64 value1);
#endif
    // NOLINTEND
};
