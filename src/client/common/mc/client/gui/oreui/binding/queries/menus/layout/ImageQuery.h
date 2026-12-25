#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/QueryBase.h"
#include "mc/client/gui/oreui/binding/properties/Property.h"
#include "mc/client/gui/oreui/binding/queries/menus/layout/FetchStatus.h"
#include "mc/deps/core/threading/TaskGroup.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class ILayoutImageSource;
namespace OreUI { class GameDependencies; }
namespace OreUI { class IResourceAllowList; }
// clang-format on

namespace OreUI {

class ImageQuery : public ::OreUI::QueryBase<::OreUI::ImageQuery> {
public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::Property<::OreUI::FetchStatus, ::OreUI::FetchStatus> mFetchStatus;
    ::OreUI::Property<::std::string, ::std::string>               mLocalPath;
    ::Bedrock::NotNullNonOwnerPtr<::ILayoutImageSource>           mImageSource;
    ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList>    mResourceAllowList;
    ::TaskGroup                                                   mTaskGroup;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ImageQuery() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ImageQuery(::OreUI::GameDependencies const& game, ::std::string const& url);

#if defined(LL_PLAT_C)
    MCNAPI void _resolveImage(::std::string const& url);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ImageQuery();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::OreUI::GameDependencies const& game, ::std::string const& url);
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
#if defined(LL_PLAT_C)
    MCNAPI static void** $vftableForIQuery();
#endif

    MCNAPI static void** $vftableForPropertyObject();

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace OreUI
