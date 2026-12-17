#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/QueryBase.h"
#include "mc/deps/core/threading/TaskGroup.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"

// auto generated forward declare list
// clang-format off
class ILocalHydratingLayoutServiceCache;
namespace OreUI { class GameDependencies; }
namespace OreUI { class LocalizedStringObject; }
struct LayoutCacheSnapshot;
// clang-format on

namespace OreUI {

class LayoutQuery : public ::OreUI::QueryBase<::OreUI::LayoutQuery> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)>                   mFetchStatus;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(176, 208)>                   mVariant;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(104, 120)>                   mFabIds;
    ::std::unique_ptr<::OreUI::LocalizedStringObject>                  mTitle;
    ::Bedrock::NotNullNonOwnerPtr<::ILocalHydratingLayoutServiceCache> mLocalHydratingLayoutServiceCache;
    ::TaskGroup                                                        mTaskGroup;
    ::ll::UntypedStorage<8, 16>                                        mFetchTask;
    ::Bedrock::PubSub::Subscription                                    mRefreshSubscription;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~LayoutQuery() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI LayoutQuery(::OreUI::GameDependencies const& game, ::std::string const& layoutId);
#endif

    MCNAPI LayoutQuery(
        ::Bedrock::NotNullNonOwnerPtr<::ILocalHydratingLayoutServiceCache> layoutServiceCache,
        ::std::string const&                                               layoutId
    );

    MCNAPI void _applyLayout(::LayoutCacheSnapshot const& layout);

    MCNAPI void _continueLayout(::std::string const& layoutId);

    MCNAPI void _fetchLayout(::std::string const& layoutId);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    LayoutQuery(::OreUI::GameDependencies const& game, ::std::string const& layoutId);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LayoutQuery();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::OreUI::GameDependencies const& game, ::std::string const& layoutId);
#endif

    MCNAPI void* $constructor(
        ::Bedrock::NotNullNonOwnerPtr<::ILocalHydratingLayoutServiceCache> layoutServiceCache,
        ::std::string const&                                               layoutId
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForPropertyObject();
#endif
    // NOLINTEND
};

} // namespace OreUI
