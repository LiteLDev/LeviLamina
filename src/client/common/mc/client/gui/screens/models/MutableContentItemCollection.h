#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/models/ContentItemCollectionVersion.h"
#include "mc/client/gui/screens/models/IVersionedContentItemCollection.h"

// auto generated forward declare list
// clang-format off
struct ContentItem;
// clang-format on

class MutableContentItemCollection : public ::IVersionedContentItemCollection {
public:
    // member variables
    // NOLINTBEGIN
    ::ContentItemCollectionVersion                                   mVersion;
    ::std::vector<::gsl::not_null<::std::shared_ptr<::ContentItem>>> mItems;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void appendLatest(
        ::ContentItemCollectionVersion&                                         version,
        ::std::vector<::gsl::not_null<::std::shared_ptr<::ContentItem const>>>& output
    ) const /*override*/;

    virtual ::ContentItemCollectionVersion getVersion() const /*override*/;

    virtual ~MutableContentItemCollection() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void forceVersion();

    MCNAPI ::std::vector<::gsl::not_null<::std::shared_ptr<::ContentItem>>> const& get() const;

    MCNAPI void set(::std::vector<::gsl::not_null<::std::shared_ptr<::ContentItem>>>&& items);
#endif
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
    MCNAPI void $appendLatest(
        ::ContentItemCollectionVersion&                                         version,
        ::std::vector<::gsl::not_null<::std::shared_ptr<::ContentItem const>>>& output
    ) const;

    MCNAPI ::ContentItemCollectionVersion $getVersion() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
