#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::Profile::Whisker {

struct ScopeData {
public:
    // ScopeData inner types declare
    // clang-format off
    struct Historical;
    struct Recent;
    // clang-format on

    // ScopeData inner types define
    struct Historical {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 24> mUnkda079e;
        ::ll::UntypedStorage<8, 24> mUnk3fb79d;
        ::ll::UntypedStorage<8, 24> mUnk4b9906;
        ::ll::UntypedStorage<8, 24> mUnke91139;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        Historical& operator=(Historical const&);
        Historical();
#endif
        // NOLINTEND
    };

    struct Recent {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnkb58ab7;
        ::ll::UntypedStorage<8, 8> mUnk5d6937;
        ::ll::UntypedStorage<8, 8> mUnk747203;
        ::ll::UntypedStorage<8, 8> mUnk7d9d61;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        Recent& operator=(Recent const&);
        Recent();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkfd0d59;
    ::ll::UntypedStorage<8, 32> mUnk59ccd7;
    ::ll::UntypedStorage<8, 96> mUnk72eef5;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void const* getKey() const;

    MCNAPI bool isResolved() const;

    MCNAPI bool isValidated() const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScopeData& operator=(ScopeData const&);
    ScopeData();
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::Bedrock::Profile::Whisker::ScopeData fromKey(void const* key);
#endif
    // NOLINTEND
};

} // namespace Bedrock::Profile::Whisker
