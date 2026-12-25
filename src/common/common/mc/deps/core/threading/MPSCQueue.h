#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/threading/CheckSingleConsumer.h"
#include "mc/platform/brstd/move_only_function.h"

namespace Bedrock {

template <typename T0, uint64 T1, typename T2, bool T3>
class MPSCQueue {};

template <>
class MPSCQueue<::brstd::move_only_function<void()>, 64, ::std::allocator<::brstd::move_only_function<void()>>, 0>
: public ::Bedrock::Detail::CheckSingleConsumer<0> {
public:
    // MPSCQueue<brstd::move_only_function<void()>, 64, std::allocator<brstd::move_only_function<void()>>, 0> inner
    // types declare
    // clang-format off
    struct Node;
#if !defined(LL_PLAT_A)
    class NonRecyclingNodeManager;
#endif
    class RecyclingNodeManager;
    // clang-format on

    // MPSCQueue<brstd::move_only_function<void()>, 64, std::allocator<brstd::move_only_function<void()>>, 0> inner
    // types define
    using AllocatorType = ::std::allocator<::Bedrock::MPSCQueue<
        ::brstd::move_only_function<void()>,
        64,
        ::std::allocator<::brstd::move_only_function<void()>>,
        0>::Node>;

    using NodeManagerType = ::Bedrock::
        MPSCQueue<::brstd::move_only_function<void()>, 64, ::std::allocator<::brstd::move_only_function<void()>>, 0>::
            RecyclingNodeManager;

    struct Node {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8>                                        mUnkc9d61d;
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(72, 80)> mUnk6aa420;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        Node& operator=(Node const&);
        Node();
#endif
        // NOLINTEND
    };

#if !defined(LL_PLAT_A)
    class NonRecyclingNodeManager {};
#endif

    class RecyclingNodeManager {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<1, 1>   mUnkc9d10a;
        ::ll::UntypedStorage<8, 512> mUnk457c1c;
        ::ll::UntypedStorage<8, 8>   mUnkd8f211;
        ::ll::UntypedStorage<8, 8>   mUnk461096;
        ::ll::UntypedStorage<8, 8>   mUnke097c3;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        explicit RecyclingNodeManager(
            ::std::allocator<::Bedrock::MPSCQueue<
                ::brstd::move_only_function<void()>,
                64,
                ::std::allocator<::brstd::move_only_function<void()>>,
                0>::Node> const&
        );

        ~RecyclingNodeManager() = default;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        RecyclingNodeManager& operator=(RecyclingNodeManager const&);
        RecyclingNodeManager();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 544> mUnk4c66a1;
    ::ll::UntypedStorage<8, 8>   mUnk190484;
    ::ll::UntypedStorage<8, 8>   mUnk89b5d1;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit MPSCQueue(::std::allocator<::brstd::move_only_function<void()>> const&);

    ~MPSCQueue() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MPSCQueue& operator=(MPSCQueue const&);
    MPSCQueue();
    // NOLINTEND
};

} // namespace Bedrock
