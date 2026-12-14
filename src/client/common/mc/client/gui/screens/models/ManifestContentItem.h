#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/models/ContentItem.h"
#include "mc/client/gui/screens/models/ContentItemType.h"
#include "mc/deps/core/file/PathBuffer.h"

// auto generated forward declare list
// clang-format off
class PackManifest;
struct ContentSource;
// clang-format on

struct ManifestContentItem : public ::ContentItem {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::PackManifest const> mManifest;
    ::Core::PathBuffer<::std::string>       mIconPath;
    ::Core::PathBuffer<::std::string>       mZipPath;
    ::std::string                           mFileSystem;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ManifestContentItem() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ManifestContentItem(::ContentSource*, ::ContentItemType);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ManifestContentItem();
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
#endif
    // NOLINTEND
};
