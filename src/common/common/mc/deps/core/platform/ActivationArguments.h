#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock {

class ActivationArguments {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnkbbdb38;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk6c6f72;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk89d2f3;
    ::ll::UntypedStorage<4, 4>                     mUnkd5f94e;
    ::ll::UntypedStorage<4, 4>                     mUnkabf3e0;
    ::ll::UntypedStorage<1, 1>                     mUnk3c6135;
    ::ll::UntypedStorage<1, 1>                     mUnk378674;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnke4cd79;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk48c7e7;
    ::ll::UntypedStorage<1, 1>                     mUnk8477f6;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI ActivationArguments(int argc, char** const argv);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI ~ActivationArguments();
#endif

#if defined(LL_PLAT_C)
    MCNAPI void parseURLArgument(::std::string const& url);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void preParseArguments();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ActivationArguments() = default;

#if !defined(LL_PLAT_C)
    ActivationArguments(int argc, char** argv);
#endif

#if defined(LL_PLAT_A)
    ~ActivationArguments() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ActivationArguments& operator=(ActivationArguments const&);
    ActivationArguments(ActivationArguments const&);
#endif

#if defined(LL_PLAT_A)
    ActivationArguments& operator=(ActivationArguments const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(int argc, char** const argv);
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

} // namespace Bedrock
