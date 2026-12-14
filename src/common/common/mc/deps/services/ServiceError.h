#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace Bedrock::Services {

struct ServiceError {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk1c9aba;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk7be1fe;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk1a3641;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnk50784f;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnkdbbba6;
    ::ll::UntypedStorage<8, 8>                     mUnkfc9ec8;
    ::ll::UntypedStorage<8, 24>                    mUnk50bae6;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ServiceError(::Bedrock::Services::ServiceError const&);

    MCNAPI ~ServiceError();

    MCNAPI ::Bedrock::Services::ServiceError& operator=(::Bedrock::Services::ServiceError const&);

    MCNAPI ::Bedrock::Services::ServiceError& operator=(::Bedrock::Services::ServiceError&&);

    MCNAPI bool operator==(::Bedrock::Services::ServiceError const&) const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ServiceError();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Bedrock::Services::ServiceError const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Bedrock::Services
