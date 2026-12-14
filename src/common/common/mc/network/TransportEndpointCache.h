#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Core { template <typename T0, typename T1, typename T2, typename... T3> class Cache; }
// clang-format on

class TransportEndpointCache {
public:
    // TransportEndpointCache inner types define
    using Endpoints = ::Core::Cache<::std::string, ::std::string const, ::std::shared_ptr<::std::string const>>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(72, 184)> mEndpoints;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::vector<::std::string> getProbeUrls(::std::string const& host, int port) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) void remember(::std::string const& host, int port, ::std::string const& url);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::std::string _getKey(::std::string const& host, int port);
    // NOLINTEND
};
