#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_C)
#include "mc/external/lib_http_client/HCTraceLevel.h"
#endif

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_C)
struct HCTraceImplArea;
#endif
// clang-format on

#if !defined(LL_PLAT_C)

class HCTraceImplScopeHelper {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkacd427;
    ::ll::UntypedStorage<4, 4> mUnke2efe0;
    ::ll::UntypedStorage<8, 8> mUnk9fd83a;
    ::ll::UntypedStorage<8, 8> mUnk315215;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    HCTraceImplScopeHelper(::HCTraceImplArea const*, ::HCTraceLevel, char const*);

    ~HCTraceImplScopeHelper() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    HCTraceImplScopeHelper& operator=(HCTraceImplScopeHelper const&);
    HCTraceImplScopeHelper();
    // NOLINTEND
};

#endif
