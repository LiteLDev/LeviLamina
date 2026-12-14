#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/http/StatusCode.h"
#include "mc/deps/core/threading/IAsyncInfo.h"
#include "mc/deps/nether_net/ESessionError.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock { template <typename T0, typename T1> class Result; }
namespace Bedrock::Http { class Response; }
namespace Bedrock::Services { struct EnvironmentQueryResponse; }
namespace Bedrock::Services { struct ServiceError; }
namespace Bedrock::Threading { struct CachedAsyncRetry; }
namespace Bedrock::Threading { template <typename T0> class Async; }
namespace NetherNet { struct HttpResponse; }
namespace NetherNet { struct StunRelayServer; }
struct AsyncJoinAllow;
struct AsyncJoinDeny;
struct PingedCompatibleServer;
struct SignalingClientConfiguration;
struct XAsyncBlock;
// clang-format on

namespace Bedrock::Threading {

template <typename T0>
class IAsyncGetResult {};

template <>
class IAsyncGetResult<bool> : public ::Bedrock::Threading::IAsyncInfo {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool getResult() const = 0;
    // NOLINTEND
};

template <>
class IAsyncGetResult<::Bedrock::Http::Response> : public ::Bedrock::Threading::IAsyncInfo {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::Bedrock::Http::Response getResult() const = 0;
    // NOLINTEND
};

template <>
class IAsyncGetResult<::Bedrock::Result<::std::string>> : public ::Bedrock::Threading::IAsyncInfo {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::Bedrock::Result<::std::string> getResult() const = 0;
    // NOLINTEND
};

template <>
class IAsyncGetResult<::Bedrock::Result<::NetherNet::HttpResponse>> : public ::Bedrock::Threading::IAsyncInfo {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::Bedrock::Result<::NetherNet::HttpResponse> getResult() const = 0;
    // NOLINTEND
};

template <>
class IAsyncGetResult<::Bedrock::Result<uint64>> : public ::Bedrock::Threading::IAsyncInfo {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::Bedrock::Result<uint64> getResult() const = 0;
    // NOLINTEND
};

template <>
class IAsyncGetResult<::Bedrock::Result<void>> : public ::Bedrock::Threading::IAsyncInfo {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::Bedrock::Result<void> getResult() const = 0;
    // NOLINTEND
};

template <>
class IAsyncGetResult<::Bedrock::Result<void, ::Bedrock::Services::ServiceError>>
: public ::Bedrock::Threading::IAsyncInfo {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::Bedrock::Result<void, ::Bedrock::Services::ServiceError> getResult() const = 0;
    // NOLINTEND
};

template <>
class IAsyncGetResult<::Bedrock::Threading::Async<::Bedrock::Result<void, ::Bedrock::Services::ServiceError>>>
: public ::Bedrock::Threading::IAsyncInfo {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::Bedrock::Threading::Async<::Bedrock::Result<void, ::Bedrock::Services::ServiceError>>
    getResult() const = 0;
    // NOLINTEND
};

template <>
class IAsyncGetResult<::Bedrock::Threading::Async<void>> : public ::Bedrock::Threading::IAsyncInfo {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::Bedrock::Threading::Async<void> getResult() const = 0;
    // NOLINTEND
};

template <>
class IAsyncGetResult<::nonstd::expected<::std::optional<::std::string>, ::Bedrock::Threading::CachedAsyncRetry>>
: public ::Bedrock::Threading::IAsyncInfo {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::nonstd::expected<::std::optional<::std::string>, ::Bedrock::Threading::CachedAsyncRetry>
    getResult() const = 0;
    // NOLINTEND
};

template <>
class IAsyncGetResult<::nonstd::expected<::Bedrock::Http::StatusCode, ::std::error_code>>
: public ::Bedrock::Threading::IAsyncInfo {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::nonstd::expected<::Bedrock::Http::StatusCode, ::std::error_code> getResult() const = 0;
    // NOLINTEND
};

template <>
class IAsyncGetResult<::std::string> : public ::Bedrock::Threading::IAsyncInfo {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::std::string getResult() const = 0;
    // NOLINTEND
};

template <>
class IAsyncGetResult<::std::error_code> : public ::Bedrock::Threading::IAsyncInfo {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::std::error_code getResult() const = 0;
    // NOLINTEND
};

template <>
class IAsyncGetResult<::std::optional<::std::string>> : public ::Bedrock::Threading::IAsyncInfo {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::std::optional<::std::string> getResult() const = 0;
    // NOLINTEND
};

template <>
class IAsyncGetResult<::std::shared_ptr<::Bedrock::Services::EnvironmentQueryResponse const>>
: public ::Bedrock::Threading::IAsyncInfo {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::std::shared_ptr<::Bedrock::Services::EnvironmentQueryResponse const> getResult() const = 0;
    // NOLINTEND
};

template <>
class IAsyncGetResult<::std::variant<::std::monostate, ::AsyncJoinAllow, ::AsyncJoinDeny>>
: public ::Bedrock::Threading::IAsyncInfo {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::std::variant<::std::monostate, ::AsyncJoinAllow, ::AsyncJoinDeny> getResult() const = 0;
    // NOLINTEND
};

template <>
class IAsyncGetResult<::std::vector<::NetherNet::StunRelayServer>> : public ::Bedrock::Threading::IAsyncInfo {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::std::vector<::NetherNet::StunRelayServer> getResult() const = 0;
    // NOLINTEND
};

template <>
class IAsyncGetResult<::NetherNet::ESessionError> : public ::Bedrock::Threading::IAsyncInfo {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::NetherNet::ESessionError getResult() const = 0;
    // NOLINTEND
};

template <>
class IAsyncGetResult<::PingedCompatibleServer> : public ::Bedrock::Threading::IAsyncInfo {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::PingedCompatibleServer getResult() const = 0;
    // NOLINTEND
};

template <>
class IAsyncGetResult<::SignalingClientConfiguration> : public ::Bedrock::Threading::IAsyncInfo {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::SignalingClientConfiguration getResult() const = 0;
    // NOLINTEND
};

template <>
class IAsyncGetResult<::XAsyncBlock*> : public ::Bedrock::Threading::IAsyncInfo {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::XAsyncBlock* getResult() const = 0;
    // NOLINTEND
};

template <>
class IAsyncGetResult<void> : public ::Bedrock::Threading::IAsyncInfo {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void getResult() const;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $getResult() const;
    // NOLINTEND
};

} // namespace Bedrock::Threading
