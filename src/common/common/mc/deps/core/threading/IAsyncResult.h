#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/http/StatusCode.h"
#include "mc/deps/core/threading/AsyncBase.h"
#include "mc/deps/core/threading/IAsyncGetResult.h"
#include "mc/deps/core/threading/IAsyncInfo.h"
#include "mc/deps/nether_net/ESessionError.h"
#if !defined(LL_PLAT_A)
#include "mc/editor/services/playtest/SessionResult.h"
#endif

// auto generated forward declare list
// clang-format off
namespace Bedrock { template <typename T0, typename T1> class Result; }
namespace Bedrock::Http { class Response; }
namespace Bedrock::Services { struct EnvironmentQueryResponse; }
namespace Bedrock::Services { struct ServiceError; }
namespace Bedrock::Services { template <typename T0, auto T1> struct Discriminated; }
namespace Bedrock::Services::gatherings::model { struct JoinResponseData; }
namespace Bedrock::Services::layout::model { struct BulkFabsResponseData; }
namespace Bedrock::Services::layout::model { struct PageableDataBase; }
namespace Bedrock::Services::layout::model { struct PageableExperiences; }
namespace Bedrock::Services::layout::model { struct PageableStandardMarketplaceItemPreview; }
namespace Bedrock::Services::layout::model { struct PageableTiles; }
namespace Bedrock::Services::multiplayer::model { struct Party; }
namespace Bedrock::Threading { struct CachedAsyncRetry; }
namespace Bedrock::Threading { template <typename T0> class Async; }
namespace Json { class Value; }
namespace JsonRpc { class JsonRpcError; }
namespace NetherNet { struct HttpResponse; }
namespace NetherNet { struct StunRelayServer; }
namespace Social { struct EduFetchServersResponse; }
struct AsyncJoinAllow;
struct AsyncJoinDeny;
struct PingedCompatibleServer;
struct SignalingClientConfiguration;
struct XAsyncBlock;
// clang-format on

namespace Bedrock::Threading {

template <typename T0>
class IAsyncResult : public ::Bedrock::Threading::AsyncBase, public ::Bedrock::Threading::IAsyncGetResult<T0> {
public:
    // IAsyncResult inner types define
    using CompletionHandler = ::std::function<void(::Bedrock::Threading::IAsyncResult<T0> const&)>;

    using Handle = ::Bedrock::Threading::Async<T0>;

#if !defined(LL_PLAT_A)
    using Result = T0;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void addOnComplete(::std::function<void(::Bedrock::Threading::IAsyncResult<T0> const&)> callback) = 0;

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

#if !defined(LL_PLAT_A)
template <>
class IAsyncResult<::Bedrock::Threading::Async<::Editor::Playtest::SessionResult>>
: public ::Bedrock::Threading::AsyncBase,
  public ::Bedrock::Threading::IAsyncGetResult<::Bedrock::Threading::Async<::Editor::Playtest::SessionResult>> {
public:
    // IAsyncResult<Bedrock::Threading::Async<Editor::Playtest::SessionResult>> inner types define
    using CompletionHandler = ::std::function<void(
        ::Bedrock::Threading::IAsyncResult<::Bedrock::Threading::Async<::Editor::Playtest::SessionResult>> const&
    )>;

    using Handle = ::Bedrock::Threading::Async<::Bedrock::Threading::Async<::Editor::Playtest::SessionResult>>;

    using Result = ::Bedrock::Threading::Async<::Editor::Playtest::SessionResult>;

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void addOnComplete(
        ::std::function<void(::Bedrock::Threading::IAsyncResult<
                             ::Bedrock::Threading::Async<::Editor::Playtest::SessionResult>> const&)> callback
    ) = 0;
    // NOLINTEND
};
#endif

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
