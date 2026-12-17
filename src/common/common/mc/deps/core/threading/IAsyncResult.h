#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/http/StatusCode.h"
#include "mc/deps/core/threading/AsyncBase.h"
#include "mc/deps/core/threading/IAsyncGetResult.h"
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
class IAsyncResult {};

template <>
class IAsyncResult<bool> : public ::Bedrock::Threading::AsyncBase, public ::Bedrock::Threading::IAsyncGetResult<bool> {
public:
    // IAsyncResult<bool> inner types define
    using CompletionHandler = ::std::function<void(::Bedrock::Threading::IAsyncResult<bool> const&)>;

    using Handle = ::Bedrock::Threading::Async<bool>;

#if !defined(LL_PLAT_A)
    using Result = bool;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void addOnComplete(::std::function<void(::Bedrock::Threading::IAsyncResult<bool> const&)> callback) = 0;

#if defined(LL_PLAT_A)
    virtual ~IAsyncResult() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

template <>
class IAsyncResult<::Bedrock::Http::Response>
: public ::Bedrock::Threading::AsyncBase, public ::Bedrock::Threading::IAsyncGetResult<::Bedrock::Http::Response> {
public:
    // IAsyncResult<Bedrock::Http::Response> inner types define
    using CompletionHandler =
        ::std::function<void(::Bedrock::Threading::IAsyncResult<::Bedrock::Http::Response> const&)>;

#if !defined(LL_PLAT_A)
    using Handle = ::Bedrock::Threading::Async<::Bedrock::Http::Response>;

    using Result = ::Bedrock::Http::Response;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void addOnComplete(
        ::std::function<void(::Bedrock::Threading::IAsyncResult<::Bedrock::Http::Response> const&)> callback
    ) = 0;

#if defined(LL_PLAT_A)
    virtual ~IAsyncResult() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

template <>
class IAsyncResult<::Bedrock::Result<::std::string>>
: public ::Bedrock::Threading::AsyncBase,
  public ::Bedrock::Threading::IAsyncGetResult<::Bedrock::Result<::std::string>> {
public:
    // IAsyncResult<Bedrock::Result<std::basic_string<char, std::char_traits<char>, std::allocator<char>>,
    // std::error_code>> inner types define
    using CompletionHandler =
        ::std::function<void(::Bedrock::Threading::IAsyncResult<::Bedrock::Result<::std::string>> const&)>;

#if !defined(LL_PLAT_A)
    using Handle = ::Bedrock::Threading::Async<::Bedrock::Result<::std::string>>;

    using Result = ::Bedrock::Result<::std::string>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void addOnComplete(
        ::std::function<void(::Bedrock::Threading::IAsyncResult<::Bedrock::Result<::std::string>> const&)> callback
    ) = 0;

#if defined(LL_PLAT_A)
    virtual ~IAsyncResult() /*override*/ = default;
#endif
    // NOLINTEND
};

template <>
class IAsyncResult<::Bedrock::Result<::NetherNet::HttpResponse>>
: public ::Bedrock::Threading::AsyncBase,
  public ::Bedrock::Threading::IAsyncGetResult<::Bedrock::Result<::NetherNet::HttpResponse>> {
public:
    // IAsyncResult<Bedrock::Result<NetherNet::HttpResponse, std::error_code>> inner types define
    using CompletionHandler =
        ::std::function<void(::Bedrock::Threading::IAsyncResult<::Bedrock::Result<::NetherNet::HttpResponse>> const&)>;

#if !defined(LL_PLAT_A)
    using Handle = ::Bedrock::Threading::Async<::Bedrock::Result<::NetherNet::HttpResponse>>;

    using Result = ::Bedrock::Result<::NetherNet::HttpResponse>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void addOnComplete(
        ::std::function<void(::Bedrock::Threading::IAsyncResult<::Bedrock::Result<::NetherNet::HttpResponse>> const&)>
            callback
    ) = 0;

#if defined(LL_PLAT_A)
    virtual ~IAsyncResult() /*override*/ = default;
#endif
    // NOLINTEND
};

template <>
class IAsyncResult<::Bedrock::Result<uint64>>
: public ::Bedrock::Threading::AsyncBase, public ::Bedrock::Threading::IAsyncGetResult<::Bedrock::Result<uint64>> {
public:
    // IAsyncResult<Bedrock::Result<uint64_t, std::error_code>> inner types define
    using CompletionHandler =
        ::std::function<void(::Bedrock::Threading::IAsyncResult<::Bedrock::Result<uint64>> const&)>;

#if !defined(LL_PLAT_A)
    using Handle = ::Bedrock::Threading::Async<::Bedrock::Result<uint64>>;

    using Result = ::Bedrock::Result<uint64>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void addOnComplete(
        ::std::function<void(::Bedrock::Threading::IAsyncResult<::Bedrock::Result<uint64>> const&)> callback
    ) = 0;

#if defined(LL_PLAT_A)
    virtual ~IAsyncResult() /*override*/ = default;
#endif
    // NOLINTEND
};

template <>
class IAsyncResult<::Bedrock::Result<void>> : public ::Bedrock::Threading::AsyncBase,
                                              public ::Bedrock::Threading::IAsyncGetResult<::Bedrock::Result<void>> {
public:
    // IAsyncResult<Bedrock::Result<void, std::error_code>> inner types define
    using CompletionHandler = ::std::function<void(::Bedrock::Threading::IAsyncResult<::Bedrock::Result<void>> const&)>;

#if !defined(LL_PLAT_A)
    using Handle = ::Bedrock::Threading::Async<::Bedrock::Result<void>>;

    using Result = ::Bedrock::Result<void>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void addOnComplete(
        ::std::function<void(::Bedrock::Threading::IAsyncResult<::Bedrock::Result<void>> const&)> callback
    ) = 0;

#if defined(LL_PLAT_A)
    virtual ~IAsyncResult() /*override*/ = default;
#endif
    // NOLINTEND
};

template <>
class IAsyncResult<::Bedrock::Result<void, ::Bedrock::Services::ServiceError>>
: public ::Bedrock::Threading::AsyncBase,
  public ::Bedrock::Threading::IAsyncGetResult<::Bedrock::Result<void, ::Bedrock::Services::ServiceError>> {
public:
    // IAsyncResult<Bedrock::Result<void, Bedrock::Services::ServiceError>> inner types define
    using CompletionHandler = ::std::function<
        void(::Bedrock::Threading::IAsyncResult<::Bedrock::Result<void, ::Bedrock::Services::ServiceError>> const&)>;

#if !defined(LL_PLAT_A)
    using Handle = ::Bedrock::Threading::Async<::Bedrock::Result<void, ::Bedrock::Services::ServiceError>>;

    using Result = ::Bedrock::Result<void, ::Bedrock::Services::ServiceError>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void addOnComplete(
        ::std::function<
            void(::Bedrock::Threading::IAsyncResult<::Bedrock::Result<void, ::Bedrock::Services::ServiceError>> const&)>
            callback
    ) = 0;

#if defined(LL_PLAT_A)
    virtual ~IAsyncResult() /*override*/ = default;
#endif
    // NOLINTEND
};

template <>
class IAsyncResult<::Bedrock::Threading::Async<::Bedrock::Result<void, ::Bedrock::Services::ServiceError>>>
: public ::Bedrock::Threading::AsyncBase,
  public ::Bedrock::Threading::IAsyncGetResult<
      ::Bedrock::Threading::Async<::Bedrock::Result<void, ::Bedrock::Services::ServiceError>>> {
public:
    // IAsyncResult<Bedrock::Threading::Async<Bedrock::Result<void, Bedrock::Services::ServiceError>>> inner types
    // define
    using CompletionHandler =
        ::std::function<void(::Bedrock::Threading::IAsyncResult<::Bedrock::Threading::Async<
                                 ::Bedrock::Result<void, ::Bedrock::Services::ServiceError>>> const&)>;

#if !defined(LL_PLAT_A)
    using Handle = ::Bedrock::Threading::Async<
        ::Bedrock::Threading::Async<::Bedrock::Result<void, ::Bedrock::Services::ServiceError>>>;

    using Result = ::Bedrock::Threading::Async<::Bedrock::Result<void, ::Bedrock::Services::ServiceError>>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void addOnComplete(
        ::std::function<void(::Bedrock::Threading::IAsyncResult<::Bedrock::Threading::Async<
                                 ::Bedrock::Result<void, ::Bedrock::Services::ServiceError>>> const&)> callback
    ) = 0;

#if defined(LL_PLAT_A)
    virtual ~IAsyncResult() /*override*/ = default;
#endif
    // NOLINTEND
};

template <>
class IAsyncResult<::Bedrock::Threading::Async<void>>
: public ::Bedrock::Threading::AsyncBase,
  public ::Bedrock::Threading::IAsyncGetResult<::Bedrock::Threading::Async<void>> {
public:
    // IAsyncResult<Bedrock::Threading::Async<void>> inner types define
    using CompletionHandler =
        ::std::function<void(::Bedrock::Threading::IAsyncResult<::Bedrock::Threading::Async<void>> const&)>;

#if !defined(LL_PLAT_A)
    using Handle = ::Bedrock::Threading::Async<::Bedrock::Threading::Async<void>>;

    using Result = ::Bedrock::Threading::Async<void>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void addOnComplete(
        ::std::function<void(::Bedrock::Threading::IAsyncResult<::Bedrock::Threading::Async<void>> const&)> callback
    ) = 0;

#if defined(LL_PLAT_A)
    virtual ~IAsyncResult() /*override*/ = default;
#endif
    // NOLINTEND
};

template <>
class IAsyncResult<::nonstd::expected<::std::optional<::std::string>, ::Bedrock::Threading::CachedAsyncRetry>>
: public ::Bedrock::Threading::AsyncBase,
  public ::Bedrock::Threading::IAsyncGetResult<
      ::nonstd::expected<::std::optional<::std::string>, ::Bedrock::Threading::CachedAsyncRetry>> {
public:
    // IAsyncResult<nonstd::expected_lite::expected<std::optional<std::basic_string<char, std::char_traits<char>,
    // std::allocator<char>>>, Bedrock::Threading::CachedAsyncRetry>> inner types define
    using CompletionHandler = ::std::function<
        void(::Bedrock::Threading::IAsyncResult<
             ::nonstd::expected<::std::optional<::std::string>, ::Bedrock::Threading::CachedAsyncRetry>> const&)>;

#if !defined(LL_PLAT_A)
    using Handle = ::Bedrock::Threading::Async<
        ::nonstd::expected<::std::optional<::std::string>, ::Bedrock::Threading::CachedAsyncRetry>>;

    using Result = ::nonstd::expected<::std::optional<::std::string>, ::Bedrock::Threading::CachedAsyncRetry>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void addOnComplete(
        ::std::function<
            void(::Bedrock::Threading::IAsyncResult<
                 ::nonstd::expected<::std::optional<::std::string>, ::Bedrock::Threading::CachedAsyncRetry>> const&)>
            callback
    ) = 0;

#if defined(LL_PLAT_A)
    virtual ~IAsyncResult() /*override*/ = default;
#endif
    // NOLINTEND
};

template <>
class IAsyncResult<::nonstd::expected<::Bedrock::Http::StatusCode, ::std::error_code>>
: public ::Bedrock::Threading::AsyncBase,
  public ::Bedrock::Threading::IAsyncGetResult<::nonstd::expected<::Bedrock::Http::StatusCode, ::std::error_code>> {
public:
    // IAsyncResult<nonstd::expected_lite::expected<Bedrock::Http::StatusCode, std::error_code>> inner types define
    using CompletionHandler = ::std::function<void(
        ::Bedrock::Threading::IAsyncResult<::nonstd::expected<::Bedrock::Http::StatusCode, ::std::error_code>> const&
    )>;

#if !defined(LL_PLAT_A)
    using Handle = ::Bedrock::Threading::Async<::nonstd::expected<::Bedrock::Http::StatusCode, ::std::error_code>>;

    using Result = ::nonstd::expected<::Bedrock::Http::StatusCode, ::std::error_code>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void addOnComplete(
        ::std::function<void(::Bedrock::Threading::IAsyncResult<
                             ::nonstd::expected<::Bedrock::Http::StatusCode, ::std::error_code>> const&)> callback
    ) = 0;

#if defined(LL_PLAT_A)
    virtual ~IAsyncResult() /*override*/ = default;
#endif
    // NOLINTEND
};

template <>
class IAsyncResult<::std::string> : public ::Bedrock::Threading::AsyncBase,
                                    public ::Bedrock::Threading::IAsyncGetResult<::std::string> {
public:
    // IAsyncResult<std::basic_string<char, std::char_traits<char>, std::allocator<char>>> inner types define
    using CompletionHandler = ::std::function<void(::Bedrock::Threading::IAsyncResult<::std::string> const&)>;

#if !defined(LL_PLAT_A)
    using Handle = ::Bedrock::Threading::Async<::std::string>;

    using Result = ::std::string;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void
    addOnComplete(::std::function<void(::Bedrock::Threading::IAsyncResult<::std::string> const&)> callback) = 0;

#if defined(LL_PLAT_A)
    virtual ~IAsyncResult() /*override*/ = default;
#endif
    // NOLINTEND
};

template <>
class IAsyncResult<::std::error_code> : public ::Bedrock::Threading::AsyncBase,
                                        public ::Bedrock::Threading::IAsyncGetResult<::std::error_code> {
public:
    // IAsyncResult<std::error_code> inner types define
    using CompletionHandler = ::std::function<void(::Bedrock::Threading::IAsyncResult<::std::error_code> const&)>;

#if !defined(LL_PLAT_A)
    using Handle = ::Bedrock::Threading::Async<::std::error_code>;

    using Result = ::std::error_code;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void
    addOnComplete(::std::function<void(::Bedrock::Threading::IAsyncResult<::std::error_code> const&)> callback) = 0;

#if defined(LL_PLAT_A)
    virtual ~IAsyncResult() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

template <>
class IAsyncResult<::std::optional<::std::string>>
: public ::Bedrock::Threading::AsyncBase, public ::Bedrock::Threading::IAsyncGetResult<::std::optional<::std::string>> {
public:
    // IAsyncResult<std::optional<std::basic_string<char, std::char_traits<char>, std::allocator<char>>>> inner types
    // define
    using CompletionHandler =
        ::std::function<void(::Bedrock::Threading::IAsyncResult<::std::optional<::std::string>> const&)>;

#if !defined(LL_PLAT_A)
    using Handle = ::Bedrock::Threading::Async<::std::optional<::std::string>>;

    using Result = ::std::optional<::std::string>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void addOnComplete(
        ::std::function<void(::Bedrock::Threading::IAsyncResult<::std::optional<::std::string>> const&)> callback
    ) = 0;

#if defined(LL_PLAT_A)
    virtual ~IAsyncResult() /*override*/ = default;
#endif
    // NOLINTEND
};

template <>
class IAsyncResult<::std::shared_ptr<::Bedrock::Services::EnvironmentQueryResponse const>>
: public ::Bedrock::Threading::AsyncBase,
  public ::Bedrock::Threading::IAsyncGetResult<::std::shared_ptr<::Bedrock::Services::EnvironmentQueryResponse const>> {
public:
    // IAsyncResult<std::shared_ptr<Bedrock::Services::EnvironmentQueryResponse const>> inner types define
    using CompletionHandler =
        ::std::function<void(::Bedrock::Threading::IAsyncResult<
                             ::std::shared_ptr<::Bedrock::Services::EnvironmentQueryResponse const>> const&)>;

#if !defined(LL_PLAT_A)
    using Handle = ::Bedrock::Threading::Async<::std::shared_ptr<::Bedrock::Services::EnvironmentQueryResponse const>>;

    using Result = ::std::shared_ptr<::Bedrock::Services::EnvironmentQueryResponse const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void addOnComplete(
        ::std::function<void(::Bedrock::Threading::IAsyncResult<
                             ::std::shared_ptr<::Bedrock::Services::EnvironmentQueryResponse const>> const&)> callback
    ) = 0;

#if defined(LL_PLAT_A)
    virtual ~IAsyncResult() /*override*/ = default;
#endif
    // NOLINTEND
};

template <>
class IAsyncResult<::std::variant<::std::monostate, ::AsyncJoinAllow, ::AsyncJoinDeny>>
: public ::Bedrock::Threading::AsyncBase,
  public ::Bedrock::Threading::IAsyncGetResult<::std::variant<::std::monostate, ::AsyncJoinAllow, ::AsyncJoinDeny>> {
public:
    // IAsyncResult<std::variant<std::monostate, AsyncJoinAllow, AsyncJoinDeny>> inner types define
    using CompletionHandler = ::std::function<void(
        ::Bedrock::Threading::IAsyncResult<::std::variant<::std::monostate, ::AsyncJoinAllow, ::AsyncJoinDeny>> const&
    )>;

#if !defined(LL_PLAT_A)
    using Handle = ::Bedrock::Threading::Async<::std::variant<::std::monostate, ::AsyncJoinAllow, ::AsyncJoinDeny>>;

    using Result = ::std::variant<::std::monostate, ::AsyncJoinAllow, ::AsyncJoinDeny>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void addOnComplete(
        ::std::function<void(::Bedrock::Threading::IAsyncResult<
                             ::std::variant<::std::monostate, ::AsyncJoinAllow, ::AsyncJoinDeny>> const&)> callback
    ) = 0;

#if defined(LL_PLAT_A)
    virtual ~IAsyncResult() /*override*/ = default;
#endif
    // NOLINTEND
};

template <>
class IAsyncResult<::std::vector<::NetherNet::StunRelayServer>>
: public ::Bedrock::Threading::AsyncBase,
  public ::Bedrock::Threading::IAsyncGetResult<::std::vector<::NetherNet::StunRelayServer>> {
public:
    // IAsyncResult<std::vector<NetherNet::StunRelayServer, std::allocator<NetherNet::StunRelayServer>>> inner types
    // define
    using CompletionHandler =
        ::std::function<void(::Bedrock::Threading::IAsyncResult<::std::vector<::NetherNet::StunRelayServer>> const&)>;

#if !defined(LL_PLAT_A)
    using Handle = ::Bedrock::Threading::Async<::std::vector<::NetherNet::StunRelayServer>>;

    using Result = ::std::vector<::NetherNet::StunRelayServer>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void addOnComplete(
        ::std::function<void(::Bedrock::Threading::IAsyncResult<::std::vector<::NetherNet::StunRelayServer>> const&)>
            callback
    ) = 0;

#if defined(LL_PLAT_A)
    virtual ~IAsyncResult() /*override*/ = default;
#endif
    // NOLINTEND
};

template <>
class IAsyncResult<::NetherNet::ESessionError>
: public ::Bedrock::Threading::AsyncBase, public ::Bedrock::Threading::IAsyncGetResult<::NetherNet::ESessionError> {
public:
    // IAsyncResult<NetherNet::ESessionError> inner types define
    using CompletionHandler =
        ::std::function<void(::Bedrock::Threading::IAsyncResult<::NetherNet::ESessionError> const&)>;

#if !defined(LL_PLAT_A)
    using Handle = ::Bedrock::Threading::Async<::NetherNet::ESessionError>;

    using Result = ::NetherNet::ESessionError;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void addOnComplete(
        ::std::function<void(::Bedrock::Threading::IAsyncResult<::NetherNet::ESessionError> const&)> callback
    ) = 0;

#if defined(LL_PLAT_A)
    virtual ~IAsyncResult() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

template <>
class IAsyncResult<::PingedCompatibleServer> : public ::Bedrock::Threading::AsyncBase,
                                               public ::Bedrock::Threading::IAsyncGetResult<::PingedCompatibleServer> {
public:
    // IAsyncResult<PingedCompatibleServer> inner types define
    using CompletionHandler =
        ::std::function<void(::Bedrock::Threading::IAsyncResult<::PingedCompatibleServer> const&)>;

#if !defined(LL_PLAT_A)
    using Handle = ::Bedrock::Threading::Async<::PingedCompatibleServer>;

    using Result = ::PingedCompatibleServer;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void addOnComplete(
        ::std::function<void(::Bedrock::Threading::IAsyncResult<::PingedCompatibleServer> const&)> callback
    ) = 0;

#if defined(LL_PLAT_A)
    virtual ~IAsyncResult() /*override*/ = default;
#endif
    // NOLINTEND
};

template <>
class IAsyncResult<::SignalingClientConfiguration>
: public ::Bedrock::Threading::AsyncBase, public ::Bedrock::Threading::IAsyncGetResult<::SignalingClientConfiguration> {
public:
    // IAsyncResult<SignalingClientConfiguration> inner types define
    using CompletionHandler =
        ::std::function<void(::Bedrock::Threading::IAsyncResult<::SignalingClientConfiguration> const&)>;

#if !defined(LL_PLAT_A)
    using Handle = ::Bedrock::Threading::Async<::SignalingClientConfiguration>;

    using Result = ::SignalingClientConfiguration;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void addOnComplete(
        ::std::function<void(::Bedrock::Threading::IAsyncResult<::SignalingClientConfiguration> const&)> callback
    ) = 0;

#if defined(LL_PLAT_A)
    virtual ~IAsyncResult() /*override*/ = default;
#endif
    // NOLINTEND
};

template <>
class IAsyncResult<::XAsyncBlock*> : public ::Bedrock::Threading::AsyncBase,
                                     public ::Bedrock::Threading::IAsyncGetResult<::XAsyncBlock*> {
public:
    // IAsyncResult<XAsyncBlock*> inner types define
    using CompletionHandler = ::std::function<void(::Bedrock::Threading::IAsyncResult<::XAsyncBlock*> const&)>;

#if !defined(LL_PLAT_A)
    using Handle = ::Bedrock::Threading::Async<::XAsyncBlock*>;

    using Result = ::XAsyncBlock*;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void
    addOnComplete(::std::function<void(::Bedrock::Threading::IAsyncResult<::XAsyncBlock*> const&)> callback) = 0;

#if defined(LL_PLAT_A)
    virtual ~IAsyncResult() /*override*/ = default;
#endif
    // NOLINTEND
};

template <>
class IAsyncResult<void> : public ::Bedrock::Threading::AsyncBase, public ::Bedrock::Threading::IAsyncGetResult<void> {
public:
    // IAsyncResult<void> inner types define
    using CompletionHandler = ::std::function<void(::Bedrock::Threading::IAsyncResult<void> const&)>;

    using Handle = ::Bedrock::Threading::Async<void>;

#if !defined(LL_PLAT_A)
    using Result = void;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void addOnComplete(::std::function<void(::Bedrock::Threading::IAsyncResult<void> const&)> callback) = 0;

#if defined(LL_PLAT_A)
    virtual ~IAsyncResult() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace Bedrock::Threading
