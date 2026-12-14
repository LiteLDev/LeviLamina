#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/models/ContentSourceType.h"

// auto generated forward declare list
// clang-format off
struct ContentItem;
// clang-format on

struct ContentSource {
public:
    // ContentSource inner types define
    using ConstContentItemPtr = ::std::shared_ptr<::ContentItem const>;

#if defined(LL_PLAT_C)
    using ContentItemPtr = ::std::shared_ptr<::ContentItem>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::std::shared_ptr<::ContentItem>> mLoadedItems;
    ::ContentSourceType                             mType;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ContentSource();

    virtual void load();

    virtual void generateItems(::std::vector<::std::shared_ptr<::ContentItem>>& content);

    virtual void save();

    virtual void saveAllPacks();

    virtual void deleteContentFiles(::std::vector<::std::shared_ptr<::ContentItem const>> const& items);

    virtual void postDeleteContent(::std::vector<::std::shared_ptr<::ContentItem const>> const& items);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ContentSource(::ContentSourceType);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ContentSource();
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
    MCNAPI void $load();

    MCNAPI void $generateItems(::std::vector<::std::shared_ptr<::ContentItem>>& content);

    MCNAPI void $save();

    MCNAPI void $saveAllPacks();

    MCNAPI void $deleteContentFiles(::std::vector<::std::shared_ptr<::ContentItem const>> const& items);

    MCNAPI void $postDeleteContent(::std::vector<::std::shared_ptr<::ContentItem const>> const& items);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
