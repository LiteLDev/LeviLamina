#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/threading/AsyncImplBase.h"
#include "mc/platform/brstd/copyable_function.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
class EditorNetworkPacket;
#endif
namespace Bedrock::Http { class Response; }
namespace Bedrock::Http { struct Url; }
namespace Bedrock::Threading { template <typename T0> class SharedAsync; }
namespace PackCommand { struct PackCommandResult; }
namespace Social::Events { class Event; }
struct AsyncJoinAllow;
struct AsyncJoinDeny;
// clang-format on

namespace Bedrock::Threading {

template <typename T0>
class Async : public ::Bedrock::Threading::AsyncImplBase<T0> {
public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::Bedrock::Threading::Async<T0>& operator=(::Bedrock::Threading::Async<T0>&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Async& operator=(Async const&);

    Async();

    Async(Async const&);
    // NOLINTEND
};

#if !defined(LL_PLAT_A)
template <>
class Async<::EditorNetworkPacket> : public ::Bedrock::Threading::AsyncImplBase<::EditorNetworkPacket> {};
#endif

} // namespace Bedrock::Threading
