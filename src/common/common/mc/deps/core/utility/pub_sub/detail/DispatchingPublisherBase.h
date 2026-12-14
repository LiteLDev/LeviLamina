#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/pub_sub/detail/SubscriptionBody.h"
#include "mc/deps/core/utility/pub_sub/detail/ThreadingPublisherBase.h"
#include "mc/world/item/HandSlot.h"
#include "mc/world/item/ItemUseMethod.h"

// auto generated forward declare list
// clang-format off
class Actor;
class Block;
class BlockPos;
class ItemStack;
class Level;
class Mob;
class Player;
class Vec3;
namespace Bedrock::PubSub::ThreadModel { struct SingleThreaded; }
struct ItemOnUseResult;
// clang-format on

namespace Bedrock::PubSub::Detail {

template <typename T0, typename T1>
class DispatchingPublisherBase {};

template <>
class DispatchingPublisherBase<
    ::Bedrock::PubSub::ThreadModel::SingleThreaded,
    ::Bedrock::PubSub::Detail::SubscriptionBody<
        void(bool&, ::ItemStack const&, ::ItemStack&, ::Actor&, ::BlockPos, uchar, ::Vec3 const&, ::HandSlot),
        0>> : public ::Bedrock::PubSub::Detail::ThreadingPublisherBase<::Bedrock::PubSub::ThreadModel::SingleThreaded> {
public:
    // DispatchingPublisherBase<Bedrock::PubSub::ThreadModel::SingleThreaded,
    // Bedrock::PubSub::Detail::SubscriptionBody<void(bool&, ItemStack const&, ItemStack&, Actor&, BlockPos, uint8_t,
    // Vec3 const&, HandSlot), 0>> inner types define
#if !defined(LL_PLAT_A)
    using BaseType = ::Bedrock::PubSub::Detail::ThreadingPublisherBase<::Bedrock::PubSub::ThreadModel::SingleThreaded>;
#endif

    using ReturnType = void;

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DispatchingPublisherBase() = default;

    DispatchingPublisherBase(
        ::Bedrock::PubSub::Detail::DispatchingPublisherBase<
            ::Bedrock::PubSub::ThreadModel::SingleThreaded,
            ::Bedrock::PubSub::Detail::SubscriptionBody<
                void(bool&, ::ItemStack const&, ::ItemStack&, ::Actor&, ::BlockPos, uchar, ::Vec3 const&, ::HandSlot),
                0>>&&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    DispatchingPublisherBase& operator=(DispatchingPublisherBase const&);
    DispatchingPublisherBase(DispatchingPublisherBase const&);
#endif
    // NOLINTEND
};

template <>
class DispatchingPublisherBase<
    ::Bedrock::PubSub::ThreadModel::SingleThreaded,
    ::Bedrock::PubSub::Detail::SubscriptionBody<void(bool&, ::ItemStack&, ::Block const&, int, int, int, ::Actor&), 0>>
: public ::Bedrock::PubSub::Detail::ThreadingPublisherBase<::Bedrock::PubSub::ThreadModel::SingleThreaded> {
public:
    // DispatchingPublisherBase<Bedrock::PubSub::ThreadModel::SingleThreaded,
    // Bedrock::PubSub::Detail::SubscriptionBody<void(bool&, ItemStack&, Block const&, int32_t, int32_t, int32_t,
    // Actor&), 0>> inner types define
#if !defined(LL_PLAT_A)
    using BaseType = ::Bedrock::PubSub::Detail::ThreadingPublisherBase<::Bedrock::PubSub::ThreadModel::SingleThreaded>;
#endif

    using ReturnType = void;

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DispatchingPublisherBase() = default;

    DispatchingPublisherBase(
        ::Bedrock::PubSub::Detail::DispatchingPublisherBase<
            ::Bedrock::PubSub::ThreadModel::SingleThreaded,
            ::Bedrock::PubSub::Detail::
                SubscriptionBody<void(bool&, ::ItemStack&, ::Block const&, int, int, int, ::Actor&), 0>>&&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    DispatchingPublisherBase& operator=(DispatchingPublisherBase const&);
    DispatchingPublisherBase(DispatchingPublisherBase const&);
#endif
    // NOLINTEND
};

template <>
class DispatchingPublisherBase<
    ::Bedrock::PubSub::ThreadModel::SingleThreaded,
    ::Bedrock::PubSub::Detail::SubscriptionBody<void(::ItemStack&, ::Actor&, ::Mob&), 0>>
: public ::Bedrock::PubSub::Detail::ThreadingPublisherBase<::Bedrock::PubSub::ThreadModel::SingleThreaded> {
public:
    // DispatchingPublisherBase<Bedrock::PubSub::ThreadModel::SingleThreaded,
    // Bedrock::PubSub::Detail::SubscriptionBody<void(ItemStack&, Actor&, Mob&), 0>> inner types define
#if !defined(LL_PLAT_A)
    using BaseType = ::Bedrock::PubSub::Detail::ThreadingPublisherBase<::Bedrock::PubSub::ThreadModel::SingleThreaded>;
#endif

    using ReturnType = void;

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DispatchingPublisherBase() = default;

    DispatchingPublisherBase(
        ::Bedrock::PubSub::Detail::DispatchingPublisherBase<
            ::Bedrock::PubSub::ThreadModel::SingleThreaded,
            ::Bedrock::PubSub::Detail::SubscriptionBody<void(::ItemStack&, ::Actor&, ::Mob&), 0>>&&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    DispatchingPublisherBase& operator=(DispatchingPublisherBase const&);
    DispatchingPublisherBase(DispatchingPublisherBase const&);
#endif
    // NOLINTEND
};

template <>
class DispatchingPublisherBase<
    ::Bedrock::PubSub::ThreadModel::SingleThreaded,
    ::Bedrock::PubSub::Detail::SubscriptionBody<void(::ItemStack&, ::Block const&, ::BlockPos const&, ::Mob&), 0>>
: public ::Bedrock::PubSub::Detail::ThreadingPublisherBase<::Bedrock::PubSub::ThreadModel::SingleThreaded> {
public:
    // DispatchingPublisherBase<Bedrock::PubSub::ThreadModel::SingleThreaded,
    // Bedrock::PubSub::Detail::SubscriptionBody<void(ItemStack&, Block const&, BlockPos const&, Mob&), 0>> inner types
    // define
#if !defined(LL_PLAT_A)
    using BaseType = ::Bedrock::PubSub::Detail::ThreadingPublisherBase<::Bedrock::PubSub::ThreadModel::SingleThreaded>;
#endif

    using ReturnType = void;

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DispatchingPublisherBase() = default;

    DispatchingPublisherBase(
        ::Bedrock::PubSub::Detail::DispatchingPublisherBase<
            ::Bedrock::PubSub::ThreadModel::SingleThreaded,
            ::Bedrock::PubSub::Detail::
                SubscriptionBody<void(::ItemStack&, ::Block const&, ::BlockPos const&, ::Mob&), 0>>&&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    DispatchingPublisherBase& operator=(DispatchingPublisherBase const&);
    DispatchingPublisherBase(DispatchingPublisherBase const&);
#endif
    // NOLINTEND
};

template <>
class DispatchingPublisherBase<
    ::Bedrock::PubSub::ThreadModel::SingleThreaded,
    ::Bedrock::PubSub::Detail::SubscriptionBody<void(::ItemStack&, ::Player&, ::Vec3 const&, ::HandSlot), 0>>
: public ::Bedrock::PubSub::Detail::ThreadingPublisherBase<::Bedrock::PubSub::ThreadModel::SingleThreaded> {
public:
    // DispatchingPublisherBase<Bedrock::PubSub::ThreadModel::SingleThreaded,
    // Bedrock::PubSub::Detail::SubscriptionBody<void(ItemStack&, Player&, Vec3 const&, HandSlot), 0>> inner types
    // define
#if !defined(LL_PLAT_A)
    using BaseType = ::Bedrock::PubSub::Detail::ThreadingPublisherBase<::Bedrock::PubSub::ThreadModel::SingleThreaded>;
#endif

    using ReturnType = void;

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DispatchingPublisherBase() = default;

    DispatchingPublisherBase(
        ::Bedrock::PubSub::Detail::DispatchingPublisherBase<
            ::Bedrock::PubSub::ThreadModel::SingleThreaded,
            ::Bedrock::PubSub::Detail::SubscriptionBody<void(::ItemStack&, ::Player&, ::Vec3 const&, ::HandSlot), 0>>&&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    DispatchingPublisherBase& operator=(DispatchingPublisherBase const&);
    DispatchingPublisherBase(DispatchingPublisherBase const&);
#endif
    // NOLINTEND
};

template <>
class DispatchingPublisherBase<
    ::Bedrock::PubSub::ThreadModel::SingleThreaded,
    ::Bedrock::PubSub::Detail::
        SubscriptionBody<void(::ItemUseMethod&, ::ItemStack const&, ::ItemStack&, ::Player&, ::Level&), 0>>
: public ::Bedrock::PubSub::Detail::ThreadingPublisherBase<::Bedrock::PubSub::ThreadModel::SingleThreaded> {
public:
    // DispatchingPublisherBase<Bedrock::PubSub::ThreadModel::SingleThreaded,
    // Bedrock::PubSub::Detail::SubscriptionBody<void(ItemUseMethod&, ItemStack const&, ItemStack&, Player&, Level&),
    // 0>> inner types define
#if !defined(LL_PLAT_A)
    using BaseType = ::Bedrock::PubSub::Detail::ThreadingPublisherBase<::Bedrock::PubSub::ThreadModel::SingleThreaded>;
#endif

    using ReturnType = void;

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DispatchingPublisherBase() = default;

    DispatchingPublisherBase(
        ::Bedrock::PubSub::Detail::DispatchingPublisherBase<
            ::Bedrock::PubSub::ThreadModel::SingleThreaded,
            ::Bedrock::PubSub::Detail::
                SubscriptionBody<void(::ItemUseMethod&, ::ItemStack const&, ::ItemStack&, ::Player&, ::Level&), 0>>&&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    DispatchingPublisherBase& operator=(DispatchingPublisherBase const&);
    DispatchingPublisherBase(DispatchingPublisherBase const&);
#endif
    // NOLINTEND
};

template <>
class DispatchingPublisherBase<
    ::Bedrock::PubSub::ThreadModel::SingleThreaded,
    ::Bedrock::PubSub::Detail::SubscriptionBody<void(int&, ::ItemStack&, ::Actor&, ::Mob&), 0>>
: public ::Bedrock::PubSub::Detail::ThreadingPublisherBase<::Bedrock::PubSub::ThreadModel::SingleThreaded> {
public:
    // DispatchingPublisherBase<Bedrock::PubSub::ThreadModel::SingleThreaded,
    // Bedrock::PubSub::Detail::SubscriptionBody<void(int32_t&, ItemStack&, Actor&, Mob&), 0>> inner types define
#if !defined(LL_PLAT_A)
    using BaseType = ::Bedrock::PubSub::Detail::ThreadingPublisherBase<::Bedrock::PubSub::ThreadModel::SingleThreaded>;
#endif

    using ReturnType = void;

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DispatchingPublisherBase() = default;

    DispatchingPublisherBase(
        ::Bedrock::PubSub::Detail::DispatchingPublisherBase<
            ::Bedrock::PubSub::ThreadModel::SingleThreaded,
            ::Bedrock::PubSub::Detail::SubscriptionBody<void(int&, ::ItemStack&, ::Actor&, ::Mob&), 0>>&&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    DispatchingPublisherBase& operator=(DispatchingPublisherBase const&);
    DispatchingPublisherBase(DispatchingPublisherBase const&);
#endif
    // NOLINTEND
};

template <>
class DispatchingPublisherBase<
    ::Bedrock::PubSub::ThreadModel::SingleThreaded,
    ::Bedrock::PubSub::Detail::SubscriptionBody<void(::ItemOnUseResult&, ::ItemStack&, ::Player&, ::HandSlot), 0>>
: public ::Bedrock::PubSub::Detail::ThreadingPublisherBase<::Bedrock::PubSub::ThreadModel::SingleThreaded> {
public:
    // DispatchingPublisherBase<Bedrock::PubSub::ThreadModel::SingleThreaded,
    // Bedrock::PubSub::Detail::SubscriptionBody<void(ItemOnUseResult&, ItemStack&, Player&, HandSlot), 0>> inner types
    // define
#if !defined(LL_PLAT_A)
    using BaseType = ::Bedrock::PubSub::Detail::ThreadingPublisherBase<::Bedrock::PubSub::ThreadModel::SingleThreaded>;
#endif

    using ReturnType = void;

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DispatchingPublisherBase() = default;

    DispatchingPublisherBase(
        ::Bedrock::PubSub::Detail::DispatchingPublisherBase<
            ::Bedrock::PubSub::ThreadModel::SingleThreaded,
            ::Bedrock::PubSub::Detail::
                SubscriptionBody<void(::ItemOnUseResult&, ::ItemStack&, ::Player&, ::HandSlot), 0>>&&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    DispatchingPublisherBase& operator=(DispatchingPublisherBase const&);
    DispatchingPublisherBase(DispatchingPublisherBase const&);
#endif
    // NOLINTEND
};

} // namespace Bedrock::PubSub::Detail
