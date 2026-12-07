#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/block/core/Cache.h"

class TransportEndpointCache {
public:
    // TransportEndpointCache inner types define
    using Endpoints = ::Core::Cache<::std::string, ::std::string const, ::std::shared_ptr<::std::string const>>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::TypedStorage<8, 72, ::Core::Cache<::std::string, ::std::string const, ::std::shared_ptr<::std::string const>>>
        mEndpoints;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCAPI ::std::vector<::std::string> getProbeUrls(::std::string const& host, int port) const;

    MCAPI void remember(::std::string const& host, int port, ::std::string const& url);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::std::string _getKey(::std::string const& host, int port);
    // NOLINTEND
};
