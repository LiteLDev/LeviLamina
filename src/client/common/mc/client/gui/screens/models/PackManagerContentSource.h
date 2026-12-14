#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/models/ContentFlags.h"
#include "mc/client/gui/screens/models/ContentSource.h"
#include "mc/client/gui/screens/models/ContentSourceType.h"
#include "mc/client/gui/screens/models/ContentType.h"
#include "mc/client/gui/screens/models/PackListType.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class IContentKeyProvider;
class IPackManagerContentQueries;
class IPackManifestFactory;
class Pack;
class PackSettingsFactory;
namespace Core { template <typename T0> class PathBuffer; }
struct ContentItem;
struct PackContentItem;
struct PackManagerContentSourceArgs;
struct PackManagerContentSourceData;
struct PackModel;
// clang-format on

struct PackManagerContentSource : public ::ContentSource {
public:
    // PackManagerContentSource inner types define
    using ConstPackContentItemPtr = ::std::shared_ptr<::PackContentItem const>;

    using PackContentItemPtr = ::std::shared_ptr<::PackContentItem>;

    using PackData = ::PackManagerContentSourceData;

public:
    // member variables
    // NOLINTBEGIN
    ::ContentType const                                        mContentType;
    ::ContentFlags const                                       mFlags;
    ::std::vector<::PackManagerContentSourceData>              mPackData;
    ::std::vector<::std::shared_ptr<::PackContentItem>>        mPackDataContent;
    ::std::unique_ptr<::IPackManagerContentQueries> const      mQueries;
    ::Bedrock::NotNullNonOwnerPtr<::IContentKeyProvider const> mKeyProvider;
    ::IPackManifestFactory&                                    mManifestFactory;
    ::PackSettingsFactory&                                     mSettingsFactory;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void load() /*override*/;

    virtual void generateItems(::std::vector<::std::shared_ptr<::ContentItem>>& content) /*override*/;

    virtual void
    _createSelectedPackContentItems(::PackManagerContentSourceData& packData, ::std::vector<::PackModel>& selected);

    virtual void
    _createAvailablePackContentItems(::PackManagerContentSourceData& packData, ::std::vector<::PackModel>& available);

#if defined(LL_PLAT_C)
    virtual ~PackManagerContentSource() /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual ~PackManagerContentSource() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::std::shared_ptr<::PackContentItem> _copyAndSetValuesFromPackContentItemAndData(
        ::std::shared_ptr<::PackContentItem const> const& baseItem,
        ::PackManagerContentSourceData const&             packData
    );

    MCNAPI ::std::shared_ptr<::PackContentItem> _createPackContentItem(
        ::Pack const&                                      pack,
        ::PackModel&                                       model,
        ::PackListType                                     listType,
        uint64                                             position,
        ::std::optional<::std::string>                     worldId,
        ::std::optional<::Core::PathBuffer<::std::string>> worldPath
    );

#if defined(LL_PLAT_A)
    MCNAPI void _applySelectedPacksCache(
        ::PackManagerContentSourceData& packData,
        ::std::vector<::PackModel>&     selected,
        ::std::vector<::PackModel>&     available
    ) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PackManagerContentSource(::ContentSourceType, ::PackManagerContentSourceArgs&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PackManagerContentSource& operator=(PackManagerContentSource const&);
    PackManagerContentSource();
    PackManagerContentSource(PackManagerContentSource const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static void _applySelectedPacksCache(
        ::PackManagerContentSourceData& packData,
        ::std::vector<::PackModel>&     selected,
        ::std::vector<::PackModel>&     available
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $load();

    MCNAPI void $generateItems(::std::vector<::std::shared_ptr<::ContentItem>>& content);

    MCNAPI void
    $_createSelectedPackContentItems(::PackManagerContentSourceData& packData, ::std::vector<::PackModel>& selected);

    MCNAPI void
    $_createAvailablePackContentItems(::PackManagerContentSourceData& packData, ::std::vector<::PackModel>& available);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
