#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/client/network/realms/Content.h"

// auto generated inclusion list
#include "mc/client/gui/screens/models/PackManagerContentSourceImpl.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class IContentSourceRepository;
namespace Realms { struct Content; }
struct ContentItem;
struct PackManagerContentSourceArgs;
// clang-format on

struct RealmPackManagerContentSource : public ::PackManagerContentSourceImpl {
public:
    // member variables
    // NOLINTBEGIN
    int64                            mRealmId;
    ::std::vector<::Realms::Content> mAppliedContent;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void generateItems(::std::vector<::std::shared_ptr<::ContentItem>>& content) /*override*/;

    virtual ~RealmPackManagerContentSource() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RealmPackManagerContentSource(
        ::PackManagerContentSourceArgs&&,
        ::Bedrock::NotNullNonOwnerPtr<::IContentSourceRepository>,
        int64
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RealmPackManagerContentSource();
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
    MCNAPI void $generateItems(::std::vector<::std::shared_ptr<::ContentItem>>& content);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
