#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/platform/brstd/move_only_function.h"
#include "mc/resources/IWorkProducer.h"

// auto generated forward declare list
// clang-format off
class AssetLoadWorkRange;
class IAsyncWorkItem;
class ISyncWorkItem;
class TaskResult;
namespace brstd { template <typename T0> class copyable_function; }
struct AssetLoadWorkKey;
struct AssetLoadWorkLayerKey;
struct AssetLoadWorkOptions;
// clang-format on

class IAssetLoadWorkQueue : public ::IWorkProducer {
public:
    // IAssetLoadWorkQueue inner types declare
    // clang-format off
    struct Impl;
    // clang-format on

    // IAssetLoadWorkQueue inner types define
    using AsyncCallback = ::brstd::move_only_function<::TaskResult()>;

    using SyncCallback = ::brstd::copyable_function<void()>;

    struct Impl {
    public:
        // Impl inner types declare
        // clang-format off
        struct AsyncItem;
        class AsyncItemQueue;
        struct WorkMap;
        // clang-format on

        // Impl inner types define
        struct AsyncItem {
        public:
            // member variables
            // NOLINTBEGIN
            ::ll::UntypedStorage<4, 12> mUnka16293;
            ::ll::UntypedStorage<8, 8>  mUnkc39fdb;
            // NOLINTEND

        public:
            // special member functions without symbols
            // NOLINTBEGIN
            AsyncItem(::std::unique_ptr<::IAsyncWorkItem>, ::AssetLoadWorkKey);
            // NOLINTEND

        public:
            // prevent constructor by default
            // NOLINTBEGIN
            AsyncItem& operator=(AsyncItem const&);
            AsyncItem();
            // NOLINTEND
        };

        class AsyncItemQueue {
        public:
            // AsyncItemQueue inner types define
            using Queue = ::std::vector<::IAssetLoadWorkQueue::Impl::AsyncItem>;

        public:
            // member variables
            // NOLINTBEGIN
            ::ll::UntypedStorage<8, LL_PLATVAL_CA(104, 64)> mUnk8307cb;
            // NOLINTEND

        public:
            // prevent constructor by default
            // NOLINTBEGIN
#if !defined(LL_PLAT_A)
            AsyncItemQueue& operator=(AsyncItemQueue const&);
            AsyncItemQueue();
#endif
            // NOLINTEND
        };

        struct WorkMap {
        public:
            // WorkMap inner types declare
            // clang-format off
            struct WorkItem;
            struct LayerData;
            // clang-format on

            // WorkMap inner types define
            using Map = ::std::map<::AssetLoadWorkLayerKey, ::IAssetLoadWorkQueue::Impl::WorkMap::WorkItem>;

            struct WorkItem {
            public:
                // member variables
                // NOLINTBEGIN
                ::ll::UntypedStorage<8, 8> mUnke6f26e;
                ::ll::UntypedStorage<1, 1> mUnke0835b;
                // NOLINTEND

            public:
                // special member functions without symbols
                // NOLINTBEGIN
                WorkItem(::std::unique_ptr<::ISyncWorkItem>, bool);
                // NOLINTEND

            public:
                // prevent constructor by default
                // NOLINTBEGIN
                WorkItem& operator=(WorkItem const&);
                WorkItem();
                // NOLINTEND
            };

            struct LayerData {
            public:
                // member variables
                // NOLINTBEGIN
                ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)> mUnk9592f4;
                ::ll::UntypedStorage<4, 12>                    mUnkff1534;
                ::ll::UntypedStorage<4, 12>                    mUnkdbf0fa;
                // NOLINTEND

            public:
                // special member functions without symbols
                // NOLINTBEGIN
                LayerData() = default;

                LayerData(::IAssetLoadWorkQueue::Impl::WorkMap::LayerData&&) = default;
                // NOLINTEND

            public:
                // prevent constructor by default
                // NOLINTBEGIN
#if !defined(LL_PLAT_A)
                LayerData& operator=(LayerData const&);
                LayerData(LayerData const&);
#endif
                // NOLINTEND
            };

        public:
            // member variables
            // NOLINTBEGIN
            ::ll::UntypedStorage<8, LL_PLATVAL_CA(136, 160)> mUnk27152e;
            // NOLINTEND

        public:
            // prevent constructor by default
            // NOLINTBEGIN
#if !defined(LL_PLAT_A)
            WorkMap& operator=(WorkMap const&);
            WorkMap();
#endif
            // NOLINTEND
        };

    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8>                       mUnkae69a4;
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64>   mUnkd59a10;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(104, 64)>  mUnk72aa60;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(216, 200)> mUnk7732d7;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        Impl& operator=(Impl const&);
        Impl();
#endif
        // NOLINTEND
    };

public:
    // virtual functions
    // NOLINTBEGIN
    virtual uint createLayer(::AssetLoadWorkRange range) = 0;

    virtual void queueWorkers(
        ::AssetLoadWorkOptions const&                             ops,
        ::gsl::not_null<::std::shared_ptr<::IAssetLoadWorkQueue>> processor,
        ::brstd::move_only_function<
            void(::brstd::move_only_function<::TaskResult()>, ::brstd::copyable_function<void()>)> queueWork
    ) = 0;

    virtual ::IAssetLoadWorkQueue::Impl& _getImpl() = 0;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::std::shared_ptr<::IAssetLoadWorkQueue> create();
#endif
    // NOLINTEND
};
