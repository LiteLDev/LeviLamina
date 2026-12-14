#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::Profiler::details {

struct DynamicProfLabel {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkae8814;
    ::ll::UntypedStorage<8, 16>                    mUnkbde036;
    ::ll::UntypedStorage<1, 1>                     mUnk6aed13;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~DynamicProfLabel();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit DynamicProfLabel(char const*);

    explicit DynamicProfLabel(::std::string const&);

    explicit DynamicProfLabel(::std::string&&);

    explicit DynamicProfLabel(::std::string_view);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    DynamicProfLabel& operator=(DynamicProfLabel const&);
    DynamicProfLabel();
    DynamicProfLabel(DynamicProfLabel const&);
#endif

#if defined(LL_PLAT_A)
    DynamicProfLabel& operator=(DynamicProfLabel const&);
    DynamicProfLabel();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace Bedrock::Profiler::details
