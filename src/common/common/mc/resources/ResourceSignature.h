#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class PackAccessStrategy;
namespace Core { template <typename T0> class PathBuffer; }
// clang-format on

class ResourceSignature {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnk6b596e;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI bool _areKnownFilesValid(::PackAccessStrategy const& accessStrategy, bool requiresSignaturesFile);

#if defined(LL_PLAT_A)
    MCNAPI bool areKnownFilesValid(::PackAccessStrategy const& accessStrategy);

    MCNAPI bool areKnownFilesValidRequireSignatureExists(::PackAccessStrategy const& accessStrategy);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ~ResourceSignature();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    ResourceSignature& operator=(ResourceSignature const&);
    ResourceSignature();
#endif

#if !defined(LL_PLAT_S)
    ResourceSignature& operator=(ResourceSignature const&);
    ResourceSignature();
    ResourceSignature(ResourceSignature const&);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::Core::PathBuffer<::std::string> const& SIGNATURE_FILENAME();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
