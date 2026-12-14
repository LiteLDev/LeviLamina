#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::Threading { template <typename T0, typename T1> class BasicLockbox; }
namespace Core { template <typename T0> class PathBuffer; }
// clang-format on

namespace ResourcePackPathLifetimeHelpers {

class ScopeDestroyedPath {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb5dc3a;
    ::ll::UntypedStorage<8, 16>                    mUnkc2c07e;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScopeDestroyedPath(
        ::Core::PathBuffer<::std::string> const&,
        ::std::shared_ptr<::Bedrock::Threading::BasicLockbox<
            ::std::unordered_map<::std::string, ::std::weak_ptr<::ResourcePackPathLifetimeHelpers::ScopeDestroyedPath>>,
            ::std::mutex>>
    );

    ScopeDestroyedPath(::ResourcePackPathLifetimeHelpers::ScopeDestroyedPath&);

    ScopeDestroyedPath(::ResourcePackPathLifetimeHelpers::ScopeDestroyedPath&&) = default;

    ~ScopeDestroyedPath() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScopeDestroyedPath& operator=(ScopeDestroyedPath const&);
    ScopeDestroyedPath();
    ScopeDestroyedPath(ScopeDestroyedPath const&);
#endif

#if defined(LL_PLAT_A)
    ScopeDestroyedPath& operator=(ScopeDestroyedPath const&);
    ScopeDestroyedPath();
#endif
    // NOLINTEND
};

} // namespace ResourcePackPathLifetimeHelpers
