#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::Resources {

class BrpakWriter {
public:
    // BrpakWriter inner types declare
    // clang-format off
    struct Entry;
    // clang-format on

    // BrpakWriter inner types define
    struct Entry {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk406f48;
        ::ll::UntypedStorage<8, 24>                    mUnkdb7c76;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_S)
        MCNAPI ~Entry();
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if defined(LL_PLAT_S)
        Entry& operator=(Entry const&);
        Entry();
        Entry(Entry const&);
#endif

#if defined(LL_PLAT_C)
        Entry& operator=(Entry const&);
        Entry();
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_S)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnka3fbac;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    MCNAPI ~BrpakWriter();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BrpakWriter() = default;

    BrpakWriter(::Bedrock::Resources::BrpakWriter const&) = default;

#if !defined(LL_PLAT_S)
    ~BrpakWriter() = default;
#endif

    ::Bedrock::Resources::BrpakWriter& operator=(::Bedrock::Resources::BrpakWriter const&) = default;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace Bedrock::Resources
