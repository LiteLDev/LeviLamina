#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/models/IContentManagerContext.h"
#include "mc/platform/brstd/move_only_function.h"

// auto generated forward declare list
// clang-format off
class ContentView;
class IContentManager;
struct ContentItem;
// clang-format on

class ContentManagerContext : public ::IContentManagerContext {
public:
    // member variables
    // NOLINTBEGIN
    ::std::function<bool(::std::shared_ptr<::ContentItem const>)> mContextPredicate;
    ::std::vector<::std::unique_ptr<::ContentView>>               mContentViews;
    ::std::weak_ptr<::IContentManager>                            mManager;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ContentManagerContext() /*override*/;

    virtual ::ContentView& getContentView(
        ::brstd::move_only_function<bool(::std::shared_ptr<::ContentItem const> const&)> predicate
    ) /*override*/;

    virtual ::std::vector<::std::unique_ptr<::ContentView>> const& getContentViews() const /*override*/;

    virtual void onLanguageChanged() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ContentManagerContext(
        ::std::weak_ptr<::IContentManager>,
        ::std::function<bool(::std::shared_ptr<::ContentItem const> const&)>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ContentManagerContext();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::ContentView&
    $getContentView(::brstd::move_only_function<bool(::std::shared_ptr<::ContentItem const> const&)> predicate);

    MCNAPI ::std::vector<::std::unique_ptr<::ContentView>> const& $getContentViews() const;

    MCNAPI void $onLanguageChanged();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
