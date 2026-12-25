#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/QueryBase.h"
#include "mc/client/gui/oreui/binding/properties/PropertyVector.h"
#include "mc/client/storagemanager/ContentType.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"

// auto generated forward declare list
// clang-format off
class ILevelListCache;
namespace OreUI { class GameDependencies; }
namespace StorageManager { class ContentItemProvider; }
// clang-format on

namespace OreUI {

class StorageContentDependencyQuery : public ::OreUI::QueryBase<::OreUI::StorageContentDependencyQuery> {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::PubSub::Subscription                          mContentItemSelectionSubscription;
    ::std::shared_ptr<::StorageManager::ContentItemProvider> mStorageContentItemProvider;
    ::StorageManager::ContentType                            mType;
    ::ILevelListCache&                                       mLevelListCache;
    ::OreUI::PropertyVector<::std::string, ::std::string>    mAffectedWorlds;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~StorageContentDependencyQuery() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI StorageContentDependencyQuery(::OreUI::GameDependencies const& game, ::std::string const& type);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    StorageContentDependencyQuery& operator=(StorageContentDependencyQuery const&);
    StorageContentDependencyQuery();
    StorageContentDependencyQuery(StorageContentDependencyQuery const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::OreUI::GameDependencies const& game, ::std::string const& type);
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
