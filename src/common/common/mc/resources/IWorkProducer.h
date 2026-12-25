#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class IAsyncWorkItem;
class ISyncWorkItem;
#if defined(LL_PLAT_A)
struct AnyWorkItem;
#endif
struct AssetLoadWorkKey;
// clang-format on

class IWorkProducer {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~IWorkProducer() = default;

    virtual void addAsyncWork(::std::unique_ptr<::IAsyncWorkItem> item, ::AssetLoadWorkKey orderHint) = 0;

    virtual void addSyncWork(::AssetLoadWorkKey const& key, ::std::unique_ptr<::ISyncWorkItem> item) = 0;

    virtual void addFence(::AssetLoadWorkKey const& key, ::std::unique_ptr<::ISyncWorkItem> item) = 0;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void addWork(::AnyWorkItem item);
#endif
    // NOLINTEND
};
