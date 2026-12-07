#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace JsonRpc {

class ServiceError {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::TypedStorage<8, 32, ::std::string>                              mNameSpace;
    ::ll::TypedStorage<8, 32, ::std::string>                              mCode;
    ::ll::TypedStorage<8, 32, ::std::string>                              mMessage;
    ::ll::TypedStorage<8, 16, ::std::map<::std::string, ::std::string>>   mCustomData;
    ::ll::TypedStorage<8, 40, ::std::optional<::std::string>>             mStackTrace;
    ::ll::TypedStorage<8, 16, ::std::shared_ptr<::JsonRpc::ServiceError>> mInnerError;
    // NOLINTEND

public:
    // prevent constructor by default
    ServiceError& operator=(ServiceError const&);
    ServiceError();

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ServiceError(::JsonRpc::ServiceError&&);

    MCNAPI ServiceError(::JsonRpc::ServiceError const&);

    MCNAPI bool operator==(::JsonRpc::ServiceError const& rhs) const;

    MCNAPI ~ServiceError();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $ctor(::JsonRpc::ServiceError&&);

    MCNAPI void* $ctor(::JsonRpc::ServiceError const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $dtor();
    // NOLINTEND
};

} // namespace JsonRpc
