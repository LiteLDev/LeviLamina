#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/pub_sub/ConnectPosition.h"
#include "mc/deps/core/utility/pub_sub/Connector.h"
#include "mc/deps/core/utility/pub_sub/detail/DispatchingPublisherBase.h"
#include "mc/deps/core/utility/pub_sub/detail/SubscriptionBody.h"
#include "mc/deps/core/utility/pub_sub/detail/ThreadingPublisherBase.h"
#if !defined(LL_PLAT_A)
#include "mc/deps/core/utility/pub_sub/thread_model/SingleThreaded.h"
#endif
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
#if defined(LL_PLAT_A)
namespace Bedrock::PubSub::ThreadModel { struct SingleThreaded; }
#endif
#if !defined(LL_PLAT_A)
namespace Bedrock::Threading { template <typename T0> class LockGuard; }
#endif
struct ItemOnUseResult;
// clang-format on

namespace Bedrock::PubSub {

template <typename T0, typename T1, auto T2>
class Publisher {};

template <>
class Publisher<
    void(bool&, ::ItemStack const&, ::ItemStack&, ::Actor&, ::BlockPos, uchar, ::Vec3 const&, ::HandSlot),
    ::Bedrock::PubSub::ThreadModel::SingleThreaded,
    0>
: public ::Bedrock::PubSub::Detail::DispatchingPublisherBase<
      ::Bedrock::PubSub::ThreadModel::SingleThreaded,
      ::Bedrock::PubSub::Detail::SubscriptionBody<
          void(bool&, ::ItemStack const&, ::ItemStack&, ::Actor&, ::BlockPos, uchar, ::Vec3 const&, ::HandSlot),
          0>>,
  public ::Bedrock::PubSub::Connector<
      void(bool&, ::ItemStack const&, ::ItemStack&, ::Actor&, ::BlockPos, uchar, ::Vec3 const&, ::HandSlot)> {
public:
    // Publisher<void(bool&, ItemStack const&, ItemStack&, Actor&, BlockPos, uint8_t, Vec3 const&, HandSlot),
    // Bedrock::PubSub::ThreadModel::SingleThreaded, 0> inner types define
#if !defined(LL_PLAT_A)
    using BaseType = ::Bedrock::PubSub::Detail::DispatchingPublisherBase<
        ::Bedrock::PubSub::ThreadModel::SingleThreaded,
        ::Bedrock::PubSub::Detail::SubscriptionBody<
            void(bool&, ::ItemStack const&, ::ItemStack&, ::Actor&, ::BlockPos, uchar, ::Vec3 const&, ::HandSlot),
            0>>;

    using ConnectorType = ::Bedrock::PubSub::Connector<
        void(bool&, ::ItemStack const&, ::ItemStack&, ::Actor&, ::BlockPos, uchar, ::Vec3 const&, ::HandSlot)>;
#endif

#if !defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<
        void(bool&, ::ItemStack const&, ::ItemStack&, ::Actor&, ::BlockPos, uchar, ::Vec3 const&, ::HandSlot) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<
        void(bool&, ::ItemStack const&, ::ItemStack&, ::Actor&, ::BlockPos, uchar, ::Vec3 const&, ::HandSlot) const>;
#endif

#if !defined(LL_PLAT_A)
    using LockType = ::Bedrock::Threading::LockGuard<::Bedrock::PubSub::ThreadModel::SingleThreaded::NullMutex const>;

    using SubscriptionBody = ::Bedrock::PubSub::Detail::SubscriptionBody<
        void(bool&, ::ItemStack const&, ::ItemStack&, ::Actor&, ::BlockPos, uchar, ::Vec3 const&, ::HandSlot),
        0>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Publisher() /*override*/ = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<
            void(bool&, ::ItemStack const&, ::ItemStack&, ::Actor&, ::BlockPos, uchar, ::Vec3 const&, ::HandSlot)
                const>&&                                            fn,
        ::Bedrock::PubSub::ConnectPosition                          at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&& context,
        ::std::optional<int>                                        group
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<
            void(bool&, ::ItemStack const&, ::ItemStack&, ::Actor&, ::BlockPos, uchar, ::Vec3 const&, ::HandSlot)
                const>&&                                            fn,
        ::Bedrock::PubSub::ConnectPosition                          at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&& context,
        ::std::optional<int>                                        group
    ) /*override*/;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Publisher() = default;

    Publisher(
        ::Bedrock::PubSub::Publisher<
            void(bool&, ::ItemStack const&, ::ItemStack&, ::Actor&, ::BlockPos, uchar, ::Vec3 const&, ::HandSlot),
            ::Bedrock::PubSub::ThreadModel::SingleThreaded,
            0> const&
    );

    Publisher(
        ::Bedrock::PubSub::Publisher<
            void(bool&, ::ItemStack const&, ::ItemStack&, ::Actor&, ::BlockPos, uchar, ::Vec3 const&, ::HandSlot),
            ::Bedrock::PubSub::ThreadModel::SingleThreaded,
            0>&&
    );
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ::Bedrock::PubSub::Subscription $_connectInternal(
        ::brstd::move_only_function<
            void(bool&, ::ItemStack const&, ::ItemStack&, ::Actor&, ::BlockPos, uchar, ::Vec3 const&, ::HandSlot)
                const>&&                                            fn,
        ::Bedrock::PubSub::ConnectPosition                          at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&& context,
        ::std::optional<int>                                        group
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::PubSub::Subscription $_connectInternal(
        ::brstd::move_only_function<
            void(bool&, ::ItemStack const&, ::ItemStack&, ::Actor&, ::BlockPos, uchar, ::Vec3 const&, ::HandSlot)
                const>&&                                            fn,
        ::Bedrock::PubSub::ConnectPosition                          at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&& context,
        ::std::optional<int>                                        group
    );
#endif
    // NOLINTEND
};

template <>
class Publisher<
    void(bool&, ::ItemStack&, ::Block const&, int, int, int, ::Actor&),
    ::Bedrock::PubSub::ThreadModel::SingleThreaded,
    0>
: public ::Bedrock::PubSub::Detail::DispatchingPublisherBase<
      ::Bedrock::PubSub::ThreadModel::SingleThreaded,
      ::Bedrock::PubSub::Detail::
          SubscriptionBody<void(bool&, ::ItemStack&, ::Block const&, int, int, int, ::Actor&), 0>>,
  public ::Bedrock::PubSub::Connector<void(bool&, ::ItemStack&, ::Block const&, int, int, int, ::Actor&)> {
public:
    // Publisher<void(bool&, ItemStack&, Block const&, int32_t, int32_t, int32_t, Actor&),
    // Bedrock::PubSub::ThreadModel::SingleThreaded, 0> inner types define
#if !defined(LL_PLAT_A)
    using BaseType = ::Bedrock::PubSub::Detail::DispatchingPublisherBase<
        ::Bedrock::PubSub::ThreadModel::SingleThreaded,
        ::Bedrock::PubSub::Detail::
            SubscriptionBody<void(bool&, ::ItemStack&, ::Block const&, int, int, int, ::Actor&), 0>>;

    using ConnectorType =
        ::Bedrock::PubSub::Connector<void(bool&, ::ItemStack&, ::Block const&, int, int, int, ::Actor&)>;
#endif

#if !defined(LL_PLAT_A)
    using FunctionType =
        ::brstd::move_only_function<void(bool&, ::ItemStack&, ::Block const&, int, int, int, ::Actor&) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType =
        ::brstd::move_only_function<void(bool&, ::ItemStack&, ::Block const&, int, int, int, ::Actor&) const>;
#endif

#if !defined(LL_PLAT_A)
    using LockType = ::Bedrock::Threading::LockGuard<::Bedrock::PubSub::ThreadModel::SingleThreaded::NullMutex const>;

    using SubscriptionBody = ::Bedrock::PubSub::Detail::
        SubscriptionBody<void(bool&, ::ItemStack&, ::Block const&, int, int, int, ::Actor&), 0>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Publisher() /*override*/ = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(bool&, ::ItemStack&, ::Block const&, int, int, int, ::Actor&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                                                      at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                                             context,
        ::std::optional<int>                                                                                    group
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(bool&, ::ItemStack&, ::Block const&, int, int, int, ::Actor&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                                                      at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                                             context,
        ::std::optional<int>                                                                                    group
    ) /*override*/;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Publisher() = default;

    Publisher(
        ::Bedrock::PubSub::Publisher<
            void(bool&, ::ItemStack&, ::Block const&, int, int, int, ::Actor&),
            ::Bedrock::PubSub::ThreadModel::SingleThreaded,
            0> const&
    );

    Publisher(
        ::Bedrock::PubSub::Publisher<
            void(bool&, ::ItemStack&, ::Block const&, int, int, int, ::Actor&),
            ::Bedrock::PubSub::ThreadModel::SingleThreaded,
            0>&&
    );
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ::Bedrock::PubSub::Subscription $_connectInternal(
        ::brstd::move_only_function<void(bool&, ::ItemStack&, ::Block const&, int, int, int, ::Actor&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                                                      at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                                             context,
        ::std::optional<int>                                                                                    group
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::PubSub::Subscription $_connectInternal(
        ::brstd::move_only_function<void(bool&, ::ItemStack&, ::Block const&, int, int, int, ::Actor&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                                                      at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                                             context,
        ::std::optional<int>                                                                                    group
    );
#endif
    // NOLINTEND
};

template <>
class Publisher<void(::ItemStack&, ::Actor&, ::Mob&), ::Bedrock::PubSub::ThreadModel::SingleThreaded, 0>
: public ::Bedrock::PubSub::Detail::DispatchingPublisherBase<
      ::Bedrock::PubSub::ThreadModel::SingleThreaded,
      ::Bedrock::PubSub::Detail::SubscriptionBody<void(::ItemStack&, ::Actor&, ::Mob&), 0>>,
  public ::Bedrock::PubSub::Connector<void(::ItemStack&, ::Actor&, ::Mob&)> {
public:
    // Publisher<void(ItemStack&, Actor&, Mob&), Bedrock::PubSub::ThreadModel::SingleThreaded, 0> inner types define
#if !defined(LL_PLAT_A)
    using BaseType = ::Bedrock::PubSub::Detail::DispatchingPublisherBase<
        ::Bedrock::PubSub::ThreadModel::SingleThreaded,
        ::Bedrock::PubSub::Detail::SubscriptionBody<void(::ItemStack&, ::Actor&, ::Mob&), 0>>;

    using ConnectorType = ::Bedrock::PubSub::Connector<void(::ItemStack&, ::Actor&, ::Mob&)>;
#endif

#if !defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::ItemStack&, ::Actor&, ::Mob&) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::ItemStack&, ::Actor&, ::Mob&) const>;
#endif

#if !defined(LL_PLAT_A)
    using LockType = ::Bedrock::Threading::LockGuard<::Bedrock::PubSub::ThreadModel::SingleThreaded::NullMutex const>;

    using SubscriptionBody = ::Bedrock::PubSub::Detail::SubscriptionBody<void(::ItemStack&, ::Actor&, ::Mob&), 0>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Publisher() /*override*/ = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::ItemStack&, ::Actor&, ::Mob&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                        at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&               context,
        ::std::optional<int>                                                      group
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::ItemStack&, ::Actor&, ::Mob&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                        at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&               context,
        ::std::optional<int>                                                      group
    ) /*override*/;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Publisher() = default;

    Publisher(
        ::Bedrock::PubSub::
            Publisher<void(::ItemStack&, ::Actor&, ::Mob&), ::Bedrock::PubSub::ThreadModel::SingleThreaded, 0> const&
    );

    Publisher(
        ::Bedrock::PubSub::
            Publisher<void(::ItemStack&, ::Actor&, ::Mob&), ::Bedrock::PubSub::ThreadModel::SingleThreaded, 0>&&
    );
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ::Bedrock::PubSub::Subscription $_connectInternal(
        ::brstd::move_only_function<void(::ItemStack&, ::Actor&, ::Mob&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                        at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&               context,
        ::std::optional<int>                                                      group
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::PubSub::Subscription $_connectInternal(
        ::brstd::move_only_function<void(::ItemStack&, ::Actor&, ::Mob&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                        at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&               context,
        ::std::optional<int>                                                      group
    );
#endif
    // NOLINTEND
};

template <>
class Publisher<
    void(::ItemStack&, ::Block const&, ::BlockPos const&, ::Mob&),
    ::Bedrock::PubSub::ThreadModel::SingleThreaded,
    0>
: public ::Bedrock::PubSub::Detail::DispatchingPublisherBase<
      ::Bedrock::PubSub::ThreadModel::SingleThreaded,
      ::Bedrock::PubSub::Detail::SubscriptionBody<void(::ItemStack&, ::Block const&, ::BlockPos const&, ::Mob&), 0>>,
  public ::Bedrock::PubSub::Connector<void(::ItemStack&, ::Block const&, ::BlockPos const&, ::Mob&)> {
public:
    // Publisher<void(ItemStack&, Block const&, BlockPos const&, Mob&), Bedrock::PubSub::ThreadModel::SingleThreaded, 0>
    // inner types define
#if !defined(LL_PLAT_A)
    using BaseType = ::Bedrock::PubSub::Detail::DispatchingPublisherBase<
        ::Bedrock::PubSub::ThreadModel::SingleThreaded,
        ::Bedrock::PubSub::Detail::SubscriptionBody<void(::ItemStack&, ::Block const&, ::BlockPos const&, ::Mob&), 0>>;

    using ConnectorType = ::Bedrock::PubSub::Connector<void(::ItemStack&, ::Block const&, ::BlockPos const&, ::Mob&)>;
#endif

#if !defined(LL_PLAT_A)
    using FunctionType =
        ::brstd::move_only_function<void(::ItemStack&, ::Block const&, ::BlockPos const&, ::Mob&) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType =
        ::brstd::move_only_function<void(::ItemStack&, ::Block const&, ::BlockPos const&, ::Mob&) const>;
#endif

#if !defined(LL_PLAT_A)
    using LockType = ::Bedrock::Threading::LockGuard<::Bedrock::PubSub::ThreadModel::SingleThreaded::NullMutex const>;

    using SubscriptionBody =
        ::Bedrock::PubSub::Detail::SubscriptionBody<void(::ItemStack&, ::Block const&, ::BlockPos const&, ::Mob&), 0>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Publisher() /*override*/ = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::ItemStack&, ::Block const&, ::BlockPos const&, ::Mob&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                                                 at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                                        context,
        ::std::optional<int>                                                                               group
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::ItemStack&, ::Block const&, ::BlockPos const&, ::Mob&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                                                 at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                                        context,
        ::std::optional<int>                                                                               group
    ) /*override*/;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Publisher() = default;

    Publisher(
        ::Bedrock::PubSub::Publisher<
            void(::ItemStack&, ::Block const&, ::BlockPos const&, ::Mob&),
            ::Bedrock::PubSub::ThreadModel::SingleThreaded,
            0> const&
    );

    Publisher(
        ::Bedrock::PubSub::Publisher<
            void(::ItemStack&, ::Block const&, ::BlockPos const&, ::Mob&),
            ::Bedrock::PubSub::ThreadModel::SingleThreaded,
            0>&&
    );
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ::Bedrock::PubSub::Subscription $_connectInternal(
        ::brstd::move_only_function<void(::ItemStack&, ::Block const&, ::BlockPos const&, ::Mob&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                                                 at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                                        context,
        ::std::optional<int>                                                                               group
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::PubSub::Subscription $_connectInternal(
        ::brstd::move_only_function<void(::ItemStack&, ::Block const&, ::BlockPos const&, ::Mob&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                                                 at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                                        context,
        ::std::optional<int>                                                                               group
    );
#endif
    // NOLINTEND
};

template <>
class Publisher<
    void(::ItemStack&, ::Player&, ::Vec3 const&, ::HandSlot),
    ::Bedrock::PubSub::ThreadModel::SingleThreaded,
    0>
: public ::Bedrock::PubSub::Detail::DispatchingPublisherBase<
      ::Bedrock::PubSub::ThreadModel::SingleThreaded,
      ::Bedrock::PubSub::Detail::SubscriptionBody<void(::ItemStack&, ::Player&, ::Vec3 const&, ::HandSlot), 0>>,
  public ::Bedrock::PubSub::Connector<void(::ItemStack&, ::Player&, ::Vec3 const&, ::HandSlot)> {
public:
    // Publisher<void(ItemStack&, Player&, Vec3 const&, HandSlot), Bedrock::PubSub::ThreadModel::SingleThreaded, 0>
    // inner types define
#if !defined(LL_PLAT_A)
    using BaseType = ::Bedrock::PubSub::Detail::DispatchingPublisherBase<
        ::Bedrock::PubSub::ThreadModel::SingleThreaded,
        ::Bedrock::PubSub::Detail::SubscriptionBody<void(::ItemStack&, ::Player&, ::Vec3 const&, ::HandSlot), 0>>;

    using ConnectorType = ::Bedrock::PubSub::Connector<void(::ItemStack&, ::Player&, ::Vec3 const&, ::HandSlot)>;
#endif

#if !defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::ItemStack&, ::Player&, ::Vec3 const&, ::HandSlot) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::ItemStack&, ::Player&, ::Vec3 const&, ::HandSlot) const>;
#endif

#if !defined(LL_PLAT_A)
    using LockType = ::Bedrock::Threading::LockGuard<::Bedrock::PubSub::ThreadModel::SingleThreaded::NullMutex const>;

    using SubscriptionBody =
        ::Bedrock::PubSub::Detail::SubscriptionBody<void(::ItemStack&, ::Player&, ::Vec3 const&, ::HandSlot), 0>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Publisher() /*override*/ = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::ItemStack&, ::Player&, ::Vec3 const&, ::HandSlot) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                                            at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                                   context,
        ::std::optional<int>                                                                          group
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::ItemStack&, ::Player&, ::Vec3 const&, ::HandSlot) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                                            at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                                   context,
        ::std::optional<int>                                                                          group
    ) /*override*/;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Publisher() = default;

    Publisher(
        ::Bedrock::PubSub::Publisher<
            void(::ItemStack&, ::Player&, ::Vec3 const&, ::HandSlot),
            ::Bedrock::PubSub::ThreadModel::SingleThreaded,
            0> const&
    );

    Publisher(
        ::Bedrock::PubSub::Publisher<
            void(::ItemStack&, ::Player&, ::Vec3 const&, ::HandSlot),
            ::Bedrock::PubSub::ThreadModel::SingleThreaded,
            0>&&
    );
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ::Bedrock::PubSub::Subscription $_connectInternal(
        ::brstd::move_only_function<void(::ItemStack&, ::Player&, ::Vec3 const&, ::HandSlot) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                                            at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                                   context,
        ::std::optional<int>                                                                          group
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::PubSub::Subscription $_connectInternal(
        ::brstd::move_only_function<void(::ItemStack&, ::Player&, ::Vec3 const&, ::HandSlot) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                                            at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                                   context,
        ::std::optional<int>                                                                          group
    );
#endif
    // NOLINTEND
};

template <>
class Publisher<
    void(::ItemUseMethod&, ::ItemStack const&, ::ItemStack&, ::Player&, ::Level&),
    ::Bedrock::PubSub::ThreadModel::SingleThreaded,
    0>
: public ::Bedrock::PubSub::Detail::DispatchingPublisherBase<
      ::Bedrock::PubSub::ThreadModel::SingleThreaded,
      ::Bedrock::PubSub::Detail::
          SubscriptionBody<void(::ItemUseMethod&, ::ItemStack const&, ::ItemStack&, ::Player&, ::Level&), 0>>,
  public ::Bedrock::PubSub::Connector<void(::ItemUseMethod&, ::ItemStack const&, ::ItemStack&, ::Player&, ::Level&)> {
public:
    // Publisher<void(ItemUseMethod&, ItemStack const&, ItemStack&, Player&, Level&),
    // Bedrock::PubSub::ThreadModel::SingleThreaded, 0> inner types define
#if !defined(LL_PLAT_A)
    using BaseType = ::Bedrock::PubSub::Detail::DispatchingPublisherBase<
        ::Bedrock::PubSub::ThreadModel::SingleThreaded,
        ::Bedrock::PubSub::Detail::
            SubscriptionBody<void(::ItemUseMethod&, ::ItemStack const&, ::ItemStack&, ::Player&, ::Level&), 0>>;

    using ConnectorType =
        ::Bedrock::PubSub::Connector<void(::ItemUseMethod&, ::ItemStack const&, ::ItemStack&, ::Player&, ::Level&)>;
#endif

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

#if !defined(LL_PLAT_A)
    using LockType = ::Bedrock::Threading::LockGuard<::Bedrock::PubSub::ThreadModel::SingleThreaded::NullMutex const>;

    using SubscriptionBody = ::Bedrock::PubSub::Detail::
        SubscriptionBody<void(::ItemUseMethod&, ::ItemStack const&, ::ItemStack&, ::Player&, ::Level&), 0>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Publisher() /*override*/ = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::ItemUseMethod&, ::ItemStack const&, ::ItemStack&, ::Player&, ::Level&)
                                        const>&&                    fn,
        ::Bedrock::PubSub::ConnectPosition                          at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&& context,
        ::std::optional<int>                                        group
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::ItemUseMethod&, ::ItemStack const&, ::ItemStack&, ::Player&, ::Level&)
                                        const>&&                    fn,
        ::Bedrock::PubSub::ConnectPosition                          at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&& context,
        ::std::optional<int>                                        group
    ) /*override*/;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Publisher() = default;

    Publisher(
        ::Bedrock::PubSub::Publisher<
            void(::ItemUseMethod&, ::ItemStack const&, ::ItemStack&, ::Player&, ::Level&),
            ::Bedrock::PubSub::ThreadModel::SingleThreaded,
            0> const&
    );

    Publisher(
        ::Bedrock::PubSub::Publisher<
            void(::ItemUseMethod&, ::ItemStack const&, ::ItemStack&, ::Player&, ::Level&),
            ::Bedrock::PubSub::ThreadModel::SingleThreaded,
            0>&&
    );
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ::Bedrock::PubSub::Subscription $_connectInternal(
        ::brstd::move_only_function<void(::ItemUseMethod&, ::ItemStack const&, ::ItemStack&, ::Player&, ::Level&)
                                        const>&&                    fn,
        ::Bedrock::PubSub::ConnectPosition                          at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&& context,
        ::std::optional<int>                                        group
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::PubSub::Subscription $_connectInternal(
        ::brstd::move_only_function<void(::ItemUseMethod&, ::ItemStack const&, ::ItemStack&, ::Player&, ::Level&)
                                        const>&&                    fn,
        ::Bedrock::PubSub::ConnectPosition                          at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&& context,
        ::std::optional<int>                                        group
    );
#endif
    // NOLINTEND
};

template <>
class Publisher<void(int&, ::ItemStack&, ::Actor&, ::Mob&), ::Bedrock::PubSub::ThreadModel::SingleThreaded, 0>
: public ::Bedrock::PubSub::Detail::DispatchingPublisherBase<
      ::Bedrock::PubSub::ThreadModel::SingleThreaded,
      ::Bedrock::PubSub::Detail::SubscriptionBody<void(int&, ::ItemStack&, ::Actor&, ::Mob&), 0>>,
  public ::Bedrock::PubSub::Connector<void(int&, ::ItemStack&, ::Actor&, ::Mob&)> {
public:
    // Publisher<void(int32_t&, ItemStack&, Actor&, Mob&), Bedrock::PubSub::ThreadModel::SingleThreaded, 0> inner types
    // define
#if !defined(LL_PLAT_A)
    using BaseType = ::Bedrock::PubSub::Detail::DispatchingPublisherBase<
        ::Bedrock::PubSub::ThreadModel::SingleThreaded,
        ::Bedrock::PubSub::Detail::SubscriptionBody<void(int&, ::ItemStack&, ::Actor&, ::Mob&), 0>>;

    using ConnectorType = ::Bedrock::PubSub::Connector<void(int&, ::ItemStack&, ::Actor&, ::Mob&)>;
#endif

#if !defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(int&, ::ItemStack&, ::Actor&, ::Mob&) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(int&, ::ItemStack&, ::Actor&, ::Mob&) const>;
#endif

#if !defined(LL_PLAT_A)
    using LockType = ::Bedrock::Threading::LockGuard<::Bedrock::PubSub::ThreadModel::SingleThreaded::NullMutex const>;

    using SubscriptionBody = ::Bedrock::PubSub::Detail::SubscriptionBody<void(int&, ::ItemStack&, ::Actor&, ::Mob&), 0>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Publisher() /*override*/ = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(int&, ::ItemStack&, ::Actor&, ::Mob&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                              at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                     context,
        ::std::optional<int>                                                            group
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(int&, ::ItemStack&, ::Actor&, ::Mob&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                              at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                     context,
        ::std::optional<int>                                                            group
    ) /*override*/;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Publisher() = default;

    Publisher(
        ::Bedrock::PubSub::Publisher<
            void(int&, ::ItemStack&, ::Actor&, ::Mob&),
            ::Bedrock::PubSub::ThreadModel::SingleThreaded,
            0> const&
    );

    Publisher(
        ::Bedrock::PubSub::
            Publisher<void(int&, ::ItemStack&, ::Actor&, ::Mob&), ::Bedrock::PubSub::ThreadModel::SingleThreaded, 0>&&
    );
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ::Bedrock::PubSub::Subscription $_connectInternal(
        ::brstd::move_only_function<void(int&, ::ItemStack&, ::Actor&, ::Mob&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                              at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                     context,
        ::std::optional<int>                                                            group
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::PubSub::Subscription $_connectInternal(
        ::brstd::move_only_function<void(int&, ::ItemStack&, ::Actor&, ::Mob&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                              at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                     context,
        ::std::optional<int>                                                            group
    );
#endif
    // NOLINTEND
};

template <>
class Publisher<
    void(::ItemOnUseResult&, ::ItemStack&, ::Player&, ::HandSlot),
    ::Bedrock::PubSub::ThreadModel::SingleThreaded,
    0>
: public ::Bedrock::PubSub::Detail::DispatchingPublisherBase<
      ::Bedrock::PubSub::ThreadModel::SingleThreaded,
      ::Bedrock::PubSub::Detail::SubscriptionBody<void(::ItemOnUseResult&, ::ItemStack&, ::Player&, ::HandSlot), 0>>,
  public ::Bedrock::PubSub::Connector<void(::ItemOnUseResult&, ::ItemStack&, ::Player&, ::HandSlot)> {
public:
    // Publisher<void(ItemOnUseResult&, ItemStack&, Player&, HandSlot), Bedrock::PubSub::ThreadModel::SingleThreaded, 0>
    // inner types define
#if !defined(LL_PLAT_A)
    using BaseType = ::Bedrock::PubSub::Detail::DispatchingPublisherBase<
        ::Bedrock::PubSub::ThreadModel::SingleThreaded,
        ::Bedrock::PubSub::Detail::SubscriptionBody<void(::ItemOnUseResult&, ::ItemStack&, ::Player&, ::HandSlot), 0>>;

    using ConnectorType = ::Bedrock::PubSub::Connector<void(::ItemOnUseResult&, ::ItemStack&, ::Player&, ::HandSlot)>;
#endif

#if !defined(LL_PLAT_A)
    using FunctionType =
        ::brstd::move_only_function<void(::ItemOnUseResult&, ::ItemStack&, ::Player&, ::HandSlot) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType =
        ::brstd::move_only_function<void(::ItemOnUseResult&, ::ItemStack&, ::Player&, ::HandSlot) const>;
#endif

#if !defined(LL_PLAT_A)
    using LockType = ::Bedrock::Threading::LockGuard<::Bedrock::PubSub::ThreadModel::SingleThreaded::NullMutex const>;

    using SubscriptionBody =
        ::Bedrock::PubSub::Detail::SubscriptionBody<void(::ItemOnUseResult&, ::ItemStack&, ::Player&, ::HandSlot), 0>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Publisher() /*override*/ = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::ItemOnUseResult&, ::ItemStack&, ::Player&, ::HandSlot) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                                                 at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                                        context,
        ::std::optional<int>                                                                               group
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::ItemOnUseResult&, ::ItemStack&, ::Player&, ::HandSlot) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                                                 at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                                        context,
        ::std::optional<int>                                                                               group
    ) /*override*/;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Publisher() = default;

    Publisher(
        ::Bedrock::PubSub::Publisher<
            void(::ItemOnUseResult&, ::ItemStack&, ::Player&, ::HandSlot),
            ::Bedrock::PubSub::ThreadModel::SingleThreaded,
            0> const&
    );

    Publisher(
        ::Bedrock::PubSub::Publisher<
            void(::ItemOnUseResult&, ::ItemStack&, ::Player&, ::HandSlot),
            ::Bedrock::PubSub::ThreadModel::SingleThreaded,
            0>&&
    );
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ::Bedrock::PubSub::Subscription $_connectInternal(
        ::brstd::move_only_function<void(::ItemOnUseResult&, ::ItemStack&, ::Player&, ::HandSlot) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                                                 at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                                        context,
        ::std::optional<int>                                                                               group
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::PubSub::Subscription $_connectInternal(
        ::brstd::move_only_function<void(::ItemOnUseResult&, ::ItemStack&, ::Player&, ::HandSlot) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                                                 at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                                        context,
        ::std::optional<int>                                                                               group
    );
#endif
    // NOLINTEND
};

} // namespace Bedrock::PubSub
