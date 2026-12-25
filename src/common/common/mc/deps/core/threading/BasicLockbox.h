#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/deps/core/file/Path.h"
#endif
#include "mc/deps/core/http/StatusCode.h"
#include "mc/deps/core/threading/Async.h"
#include "mc/deps/core/threading/AsyncPromise.h"
#include "mc/deps/core/threading/LockboxBase.h"
#include "mc/deps/core/threading/SharedAsync.h"
#if !defined(LL_PLAT_A)
#include "mc/platform/brstd/flat_set.h"
#endif
#include "mc/resources/PackStorage.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
class ImmutableLocalization;
class PackAssetSet;
namespace Bedrock::Resources { class PreloadedPathHandle; }
namespace Core { struct PathLessTransparent; }
#endif
namespace ResourcePackPathLifetimeHelpers { class ScopeDestroyedPath; }
#if defined(LL_PLAT_A)
namespace brstd { template <typename T0, typename T1, typename T2> class flat_set; }
#endif
// clang-format on

namespace Bedrock::Threading {

template <typename T0, typename T1>
class BasicLockbox : public ::Bedrock::Threading::LockboxBase<T0, T1> {
public:
    // BasicLockbox inner types define
    using Base = ::Bedrock::Threading::LockboxBase<T0, T1>;
};

#if defined(LL_PLAT_A)
template <>
class BasicLockbox<::PackStorage, ::std::shared_timed_mutex>
: public ::Bedrock::Threading::LockboxBase<::PackStorage, ::std::shared_timed_mutex> {};
#endif

} // namespace Bedrock::Threading
