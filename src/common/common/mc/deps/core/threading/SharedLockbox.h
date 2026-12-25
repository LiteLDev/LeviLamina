#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/threading/BasicLockbox.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
class ImmutableLocalization;
class PackAssetSet;
namespace Bedrock::Resources { class PreloadedPathHandle; }
namespace Core { class Path; }
namespace Core { struct PathLessTransparent; }
#endif
namespace brstd { template <typename T0, typename T1, typename T2> class flat_set; }
struct PackStorage;
// clang-format on

namespace Bedrock::Threading {

template <typename T0, typename T1>
class SharedLockbox : public ::Bedrock::Threading::BasicLockbox<T0, ::std::shared_mutex> {
public:
    // SharedLockbox inner types define
    using Base = ::Bedrock::Threading::BasicLockbox<T0, ::std::shared_mutex>;
};

#if defined(LL_PLAT_A)
template <>
class SharedLockbox<::PackStorage, ::std::shared_timed_mutex>
: public ::Bedrock::Threading::BasicLockbox<::PackStorage, ::std::shared_timed_mutex> {};
#endif

} // namespace Bedrock::Threading
