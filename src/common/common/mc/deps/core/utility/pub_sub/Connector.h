#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/pub_sub/ConnectPosition.h"
#include "mc/platform/brstd/move_only_function.h"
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
namespace Bedrock::PubSub { class Subscription; }
namespace Bedrock::PubSub { class SubscriptionContext; }
struct ItemOnUseResult;
// clang-format on

namespace Bedrock::PubSub {

template <typename T0>
class Connector {};

template <>
class Connector<void(bool&, ::ItemStack const&, ::ItemStack&, ::Actor&, ::BlockPos, uchar, ::Vec3 const&, ::HandSlot)> {
public:
    // Connector<void(bool&, ItemStack const&, ItemStack&, Actor&, BlockPos, uint8_t, Vec3 const&, HandSlot)> inner
    // types define
#if !defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<
        void(bool&, ::ItemStack const&, ::ItemStack&, ::Actor&, ::BlockPos, uchar, ::Vec3 const&, ::HandSlot) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<
        void(bool&, ::ItemStack const&, ::ItemStack&, ::Actor&, ::BlockPos, uchar, ::Vec3 const&, ::HandSlot) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<
            void(bool&, ::ItemStack const&, ::ItemStack&, ::Actor&, ::BlockPos, uchar, ::Vec3 const&, ::HandSlot)
                const>&&                                            fn,
        ::Bedrock::PubSub::ConnectPosition                          at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&& context,
        ::std::optional<int>                                        group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<
            void(bool&, ::ItemStack const&, ::ItemStack&, ::Actor&, ::BlockPos, uchar, ::Vec3 const&, ::HandSlot)
                const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};

template <>
class Connector<void(bool&, ::ItemStack&, ::Block const&, int, int, int, ::Actor&)> {
public:
    // Connector<void(bool&, ItemStack&, Block const&, int32_t, int32_t, int32_t, Actor&)> inner types define
#if !defined(LL_PLAT_A)
    using FunctionType =
        ::brstd::move_only_function<void(bool&, ::ItemStack&, ::Block const&, int, int, int, ::Actor&) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType =
        ::brstd::move_only_function<void(bool&, ::ItemStack&, ::Block const&, int, int, int, ::Actor&) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(bool&, ::ItemStack&, ::Block const&, int, int, int, ::Actor&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                                                      at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                                             context,
        ::std::optional<int>                                                                                    group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(bool&, ::ItemStack&, ::Block const&, int, int, int, ::Actor&) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};

template <>
class Connector<void(::ItemStack&, ::Actor&, ::Mob&)> {
public:
    // Connector<void(ItemStack&, Actor&, Mob&)> inner types define
#if !defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::ItemStack&, ::Actor&, ::Mob&) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::ItemStack&, ::Actor&, ::Mob&) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::ItemStack&, ::Actor&, ::Mob&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                        at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&               context,
        ::std::optional<int>                                                      group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::ItemStack&, ::Actor&, ::Mob&) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};

template <>
class Connector<void(::ItemStack&, ::Block const&, ::BlockPos const&, ::Mob&)> {
public:
    // Connector<void(ItemStack&, Block const&, BlockPos const&, Mob&)> inner types define
#if !defined(LL_PLAT_A)
    using FunctionType =
        ::brstd::move_only_function<void(::ItemStack&, ::Block const&, ::BlockPos const&, ::Mob&) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType =
        ::brstd::move_only_function<void(::ItemStack&, ::Block const&, ::BlockPos const&, ::Mob&) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::ItemStack&, ::Block const&, ::BlockPos const&, ::Mob&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                                                 at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                                        context,
        ::std::optional<int>                                                                               group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::ItemStack&, ::Block const&, ::BlockPos const&, ::Mob&) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};

template <>
class Connector<void(::ItemStack&, ::Player&, ::Vec3 const&, ::HandSlot)> {
public:
    // Connector<void(ItemStack&, Player&, Vec3 const&, HandSlot)> inner types define
#if !defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::ItemStack&, ::Player&, ::Vec3 const&, ::HandSlot) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::ItemStack&, ::Player&, ::Vec3 const&, ::HandSlot) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::ItemStack&, ::Player&, ::Vec3 const&, ::HandSlot) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                                            at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                                   context,
        ::std::optional<int>                                                                          group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::ItemStack&, ::Player&, ::Vec3 const&, ::HandSlot) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};

template <>
class Connector<void(::ItemUseMethod&, ::ItemStack const&, ::ItemStack&, ::Player&, ::Level&)> {
public:
    // Connector<void(ItemUseMethod&, ItemStack const&, ItemStack&, Player&, Level&)> inner types define
#if !defined(LL_PLAT_A)
    using FunctionType =
        ::brstd::move_only_function<void(::ItemUseMethod&, ::ItemStack const&, ::ItemStack&, ::Player&, ::Level&)
                                        const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType =
        ::brstd::move_only_function<void(::ItemUseMethod&, ::ItemStack const&, ::ItemStack&, ::Player&, ::Level&)
                                        const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::ItemUseMethod&, ::ItemStack const&, ::ItemStack&, ::Player&, ::Level&)
                                        const>&&                    fn,
        ::Bedrock::PubSub::ConnectPosition                          at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&& context,
        ::std::optional<int>                                        group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::ItemUseMethod&, ::ItemStack const&, ::ItemStack&, ::Player&, ::Level&)
                                        const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};

template <>
class Connector<void(int&, ::ItemStack&, ::Actor&, ::Mob&)> {
public:
    // Connector<void(int32_t&, ItemStack&, Actor&, Mob&)> inner types define
#if !defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(int&, ::ItemStack&, ::Actor&, ::Mob&) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(int&, ::ItemStack&, ::Actor&, ::Mob&) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(int&, ::ItemStack&, ::Actor&, ::Mob&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                              at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                     context,
        ::std::optional<int>                                                            group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(int&, ::ItemStack&, ::Actor&, ::Mob&) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};

template <>
class Connector<void(::ItemOnUseResult&, ::ItemStack&, ::Player&, ::HandSlot)> {
public:
    // Connector<void(ItemOnUseResult&, ItemStack&, Player&, HandSlot)> inner types define
#if !defined(LL_PLAT_A)
    using FunctionType =
        ::brstd::move_only_function<void(::ItemOnUseResult&, ::ItemStack&, ::Player&, ::HandSlot) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType =
        ::brstd::move_only_function<void(::ItemOnUseResult&, ::ItemStack&, ::Player&, ::HandSlot) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::ItemOnUseResult&, ::ItemStack&, ::Player&, ::HandSlot) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                                                 at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                                        context,
        ::std::optional<int>                                                                               group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::ItemOnUseResult&, ::ItemStack&, ::Player&, ::HandSlot) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};

} // namespace Bedrock::PubSub
