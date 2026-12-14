#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace JsonRpc {

class ServiceError {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                              mNameSpace;
    ::std::string                              mCode;
    ::std::string                              mMessage;
    ::std::map<::std::string, ::std::string>   mCustomData;
    ::std::optional<::std::string>             mStackTrace;
    ::std::shared_ptr<::JsonRpc::ServiceError> mInnerError;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ServiceError(::JsonRpc::ServiceError const&);

#if !defined(LL_PLAT_A)
    MCNAPI ServiceError(::JsonRpc::ServiceError&&);
#endif

    MCNAPI ~ServiceError();

    MCNAPI bool operator==(::JsonRpc::ServiceError const& rhs) const;

#if defined(LL_PLAT_A)
    MCNAPI ::JsonRpc::ServiceError& operator=(::JsonRpc::ServiceError const&);

    MCNAPI ::JsonRpc::ServiceError& operator=(::JsonRpc::ServiceError&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ServiceError& operator=(ServiceError const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::JsonRpc::ServiceError const&);

#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::JsonRpc::ServiceError&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace JsonRpc
