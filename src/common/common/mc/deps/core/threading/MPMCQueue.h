#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/platform/brstd/move_only_function.h"

template <typename T0>
class MPMCQueue {};

template <>
class MPMCQueue<::brstd::move_only_function<void()>> {
public:
    // MPMCQueue<brstd::move_only_function<void()>> inner types define
#if !defined(LL_PLAT_A)
    using ItemType = ::brstd::move_only_function<void()>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 616> mUnkd9ff4a;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MPMCQueue& operator=(MPMCQueue const&);
    MPMCQueue();
#endif
    // NOLINTEND
};

template <>
class MPMCQueue<::std::function<void()>> {
public:
    // MPMCQueue<std::function<void()>> inner types define
#if !defined(LL_PLAT_A)
    using ItemType = ::std::function<void()>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 616> mUnkd9ff4a;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MPMCQueue& operator=(MPMCQueue const&);
    MPMCQueue();
#endif
    // NOLINTEND
};

template <>
class MPMCQueue<::std::pair<::std::string, bool>> {
public:
    // MPMCQueue<std::pair<std::basic_string<char, std::char_traits<char>, std::allocator<char>>, bool>> inner types
    // define
#if !defined(LL_PLAT_A)
    using ItemType = ::std::pair<::std::string, bool>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 616> mUnkd9ff4a;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MPMCQueue& operator=(MPMCQueue const&);
    MPMCQueue();
#endif
    // NOLINTEND
};
