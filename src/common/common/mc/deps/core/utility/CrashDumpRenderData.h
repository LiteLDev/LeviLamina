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

struct CrashDumpRenderData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<2, 2> mUnkc68324;
    ::ll::UntypedStorage<2, 2> mUnk2ba779;
    ::ll::UntypedStorage<4, 4> mUnkd2e303;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI CrashDumpRenderData(::CrashDumpLogStringID tag, int objectId);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CrashDumpRenderData() = default;

#if !defined(LL_PLAT_A)
    CrashDumpRenderData(::CrashDumpLogStringID tag, int objectId);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CrashDumpRenderData& operator=(CrashDumpRenderData const&);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<::CrashDumpFormatEntryImpl const[3]> kFormat();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::CrashDumpLogStringID tag, int objectId);
#endif
    // NOLINTEND
};
