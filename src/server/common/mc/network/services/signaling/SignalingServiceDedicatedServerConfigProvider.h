#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/network/services/signaling/ISignalingServiceConfigProvider.h"
#include "mc/options/DiscoveryEnvironment.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::Services { class AuthHelper; }
namespace Bedrock::Services { class DiscoveryHelper; }
namespace Bedrock::Threading { template <typename T0> class Async; }
struct SignalingClientConfiguration;
// clang-format on

class SignalingServiceDedicatedServerConfigProvider : public ::ISignalingServiceConfigProvider {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnk32f877;
    ::ll::UntypedStorage<8, 16> mUnkbc4b35;
    ::ll::UntypedStorage<8, 16> mUnk67ee43;
    ::ll::UntypedStorage<4, 4>  mUnk489789;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~SignalingServiceDedicatedServerConfigProvider() /*override*/;

    virtual ::Bedrock::Threading::Async<::SignalingClientConfiguration>
    getConfiguration(::std::string const& id) /*override*/;

    virtual ::Bedrock::Threading::Async<::ISignalingServiceConfigProvider::Token> getAuthToken() /*override*/;

    virtual void reset() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI SignalingServiceDedicatedServerConfigProvider(
        ::gsl::not_null<::std::shared_ptr<::Bedrock::Services::DiscoveryHelper>> discoveryService,
        ::gsl::not_null<::std::shared_ptr<::Bedrock::Services::AuthHelper>>      authService,
        ::DiscoveryEnvironment                                                   environment
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SignalingServiceDedicatedServerConfigProvider& operator=(SignalingServiceDedicatedServerConfigProvider const&);
    SignalingServiceDedicatedServerConfigProvider();
    SignalingServiceDedicatedServerConfigProvider(SignalingServiceDedicatedServerConfigProvider const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::gsl::not_null<::std::shared_ptr<::Bedrock::Services::DiscoveryHelper>> discoveryService,
        ::gsl::not_null<::std::shared_ptr<::Bedrock::Services::AuthHelper>>      authService,
        ::DiscoveryEnvironment                                                   environment
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::Bedrock::Threading::Async<::SignalingClientConfiguration> $getConfiguration(::std::string const& id);

    MCNAPI ::Bedrock::Threading::Async<::ISignalingServiceConfigProvider::Token> $getAuthToken();

    MCNAPI void $reset();
    // NOLINTEND
};
