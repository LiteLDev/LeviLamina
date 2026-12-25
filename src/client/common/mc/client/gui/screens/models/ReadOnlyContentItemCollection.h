#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/models/ContentItemCollectionVersion.h"
#include "mc/client/gui/screens/models/IVersionedContentItemCollection.h"
#include "mc/platform/brstd/move_only_function.h"

// auto generated forward declare list
// clang-format off
struct ContentItem;
// clang-format on

class ReadOnlyContentItemCollection : public ::IVersionedContentItemCollection {
public:
    // ReadOnlyContentItemCollection inner types define
    using ForEach = ::brstd::move_only_function<bool(::gsl::not_null<::std::shared_ptr<::ContentItem const>> const&)>;

public:
    // member variables
    // NOLINTBEGIN
    ::ContentItemCollectionVersion                                         mVersion;
    ::std::vector<::gsl::not_null<::std::shared_ptr<::ContentItem const>>> mItems;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void appendLatest(
        ::ContentItemCollectionVersion&                                         version,
        ::std::vector<::gsl::not_null<::std::shared_ptr<::ContentItem const>>>& output
    ) const /*override*/;

    virtual ::ContentItemCollectionVersion getVersion() const /*override*/;

    virtual ~ReadOnlyContentItemCollection() /*override*/ = default;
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
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
