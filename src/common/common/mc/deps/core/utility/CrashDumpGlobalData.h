#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/CrashDumpLogBlobHeader.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
struct CrashDumpFormatEntryImpl;
#endif
// clang-format on

struct CrashDumpGlobalData : public ::CrashDumpLogBlobHeader {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 32>   mUnkca8e0f;
    ::ll::UntypedStorage<1, 32>   mUnkcdc261;
    ::ll::UntypedStorage<4, 4>    mUnk45529b;
    ::ll::UntypedStorage<4, 4>    mUnk951312;
    ::ll::UntypedStorage<2, 2>    mUnk6f3c22;
    ::ll::UntypedStorage<2, 2>    mUnk42ffae;
    ::ll::UntypedStorage<2, 2>    mUnkd7a3b6;
    ::ll::UntypedStorage<2, 2>    mUnkb287fc;
    ::ll::UntypedStorage<8, 8>    mUnk8b3e76;
    ::ll::UntypedStorage<4, 16>   mUnk58b8f1;
    ::ll::UntypedStorage<1, 48>   mUnk879639;
    ::ll::UntypedStorage<1, 1024> mUnkd52db8;
    ::ll::UntypedStorage<1, 1024> mUnka2adc4;
    ::ll::UntypedStorage<1, 128>  mUnk6489a8;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI bool setDeviceSessionID(::std::string const& str);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CrashDumpGlobalData() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    CrashDumpGlobalData& operator=(CrashDumpGlobalData const&);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<::CrashDumpFormatEntryImpl const[14]> kFormat();
#endif
    // NOLINTEND
};
