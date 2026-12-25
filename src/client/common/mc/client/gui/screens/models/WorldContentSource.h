#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/models/ContentSource.h"
#include "mc/platform/brstd/move_only_function.h"

// auto generated forward declare list
// clang-format off
class ILevelListCache;
struct ContentItem;
struct LevelSummary;
// clang-format on

struct WorldContentSource : public ::ContentSource {
public:
    // WorldContentSource inner types define
#if defined(LL_PLAT_C)
    using CanAccessWorldCallback = ::brstd::move_only_function<bool(::LevelSummary const&) const>;
#endif
#if defined(LL_PLAT_A)
    using CanAccessWorldCallback = ::brstd::move_only_function<bool(::LevelSummary const&) const>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ILevelListCache*            mLevelListCache;
    ::std::vector<::LevelSummary> mLevelSummaryList;
#if defined(LL_PLAT_C)
    ::gsl::not_null<::brstd::move_only_function<bool(::LevelSummary const&) const>> const mCanAccessWorld;
#endif
#if defined(LL_PLAT_A)
    ::gsl::not_null<::brstd::move_only_function<bool(::LevelSummary const&) const>> const mCanAccessWorld;
#endif
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~WorldContentSource() /*override*/;

    virtual void load() /*override*/;

    virtual void generateItems(::std::vector<::std::shared_ptr<::ContentItem>>& content) /*override*/;

    virtual void deleteContentFiles(::std::vector<::std::shared_ptr<::ContentItem const>> const& items) /*override*/;

    virtual void postDeleteContent(::std::vector<::std::shared_ptr<::ContentItem const>> const& items) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    WorldContentSource(::ILevelListCache&, ::brstd::move_only_function<bool(::LevelSummary const&) const>&&);
#endif

#if defined(LL_PLAT_A)
    WorldContentSource(::ILevelListCache&, ::brstd::move_only_function<bool(::LevelSummary const&) const>&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WorldContentSource();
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
