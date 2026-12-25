#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/QueryBase.h"
#include "mc/client/gui/oreui/binding/properties/Property.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class IContentAccessibilityProvider;
namespace OreUI { class GameDependencies; }
namespace World { class LocalWorldList; }
// clang-format on

namespace OreUI {

class LocalWorldListQuery : public ::OreUI::QueryBase<::OreUI::LocalWorldListQuery> {
public:
    // LocalWorldListQuery inner types declare
    // clang-format off
    struct Entry;
    // clang-format on

    // LocalWorldListQuery inner types define
    struct Entry : public ::ll::UntypedStorage<8, LL_PLATVAL_SC(208, 232)> {
    public:
        // member variables
        // NOLINTBEGIN
        ::OreUI::Property<::std::string, ::std::string> mId;
        ::OreUI::Property<::std::string, ::std::string> mName;
        ::OreUI::Property<bool, bool>                   mAllContentOwned;
        ::OreUI::Property<bool, bool>                   mIsMarioMashUp;
        // NOLINTEND

    public:
        // virtual functions
        // NOLINTBEGIN
        virtual ~Entry() /*override*/ = default;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        Entry(::std::string, ::std::string, bool, bool);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        Entry();
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND

    public:
        // vftables
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI static void** $vftable();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::World::LocalWorldList>                     mLocalWorldList;
    ::Bedrock::NotNullNonOwnerPtr<::IContentAccessibilityProvider> mAccessibilityProvider;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(104, 120)>               mWorlds;
    ::OreUI::Property<bool, bool>                                  mOtherStorageTypeHasWorlds;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void update(double time) /*override*/;

    virtual ~LocalWorldListQuery() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit LocalWorldListQuery(::OreUI::GameDependencies const& game);

    MCNAPI void _rebuildWorlds();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LocalWorldListQuery();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::OreUI::GameDependencies const& game);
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
    MCNAPI void $update(double time);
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
