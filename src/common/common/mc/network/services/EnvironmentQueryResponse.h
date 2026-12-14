#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::Services::discovery::model { struct EnvironmentQueryResponseData; }
// clang-format on

namespace Bedrock::Services {

struct EnvironmentQueryResponse {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnk73e169;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnk4e3d91;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit EnvironmentQueryResponse(
        ::Bedrock::Services::discovery::model::EnvironmentQueryResponseData&& responseData
    );

#if !defined(LL_PLAT_S)
    MCNAPI ::std::string GetDefaultEnvironment() const;

    MCNAPI ::std::string GetPropertyValue(::std::string const& serviceName, ::std::string const& propertyKey) const;
#endif

    MCNAPI ::std::unordered_map<::std::string, ::std::string> const*
    GetServiceEnvironmentProperties(::std::string const& serviceName, ::std::string const& environmentName) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    EnvironmentQueryResponse() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EnvironmentQueryResponse& operator=(EnvironmentQueryResponse const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Bedrock::Services::discovery::model::EnvironmentQueryResponseData&& responseData);
    // NOLINTEND
};

} // namespace Bedrock::Services
