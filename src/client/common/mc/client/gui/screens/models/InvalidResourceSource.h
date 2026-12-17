#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/models/ContentSource.h"
#include "mc/resources/InvalidPacksFilterGroup.h"

// auto generated forward declare list
// clang-format off
class IResourcePackRepository;
struct ContentItem;
struct InvalidPack;
// clang-format on

struct InvalidResourceSource : public ::ContentSource {
public:
    // member variables
    // NOLINTBEGIN
    ::IResourcePackRepository*   mResourceRepository;
    ::InvalidPacksFilterGroup    mFilter;
    ::std::vector<::InvalidPack> mInvalidPacks;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~InvalidResourceSource() /*override*/;

    virtual void load() /*override*/;

    virtual void generateItems(::std::vector<::std::shared_ptr<::ContentItem>>& content) /*override*/;

    virtual void deleteContentFiles(::std::vector<::std::shared_ptr<::ContentItem const>> const& items) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI bool invalidPacksChanged();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    InvalidResourceSource(::IResourcePackRepository&, ::InvalidPacksFilterGroup);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    InvalidResourceSource();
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
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
