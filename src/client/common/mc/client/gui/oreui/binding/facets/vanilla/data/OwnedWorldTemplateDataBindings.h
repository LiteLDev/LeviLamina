#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/resources/AllowListPath.h"
#include "mc/client/world/OwnedWorldTemplateData.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
namespace OreUI { class IResourceAllowList; }
// clang-format on

namespace OreUI {

struct OwnedWorldTemplateDataBindings {
public:
    // member variables
    // NOLINTBEGIN
    ::World::OwnedWorldTemplateData mOwnedWorldTemplateData;
    ::OreUI::AllowListPath          mThumbnailPath;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI bool canBeRated();

#if defined(LL_PLAT_A)
    MCNAPI ~OwnedWorldTemplateDataBindings();
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::OreUI::OwnedWorldTemplateDataBindings fromOwnedWorldTemplateData(
        ::World::OwnedWorldTemplateData const&                     ownedWorldTemplateData,
        ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList> resourceAllowList
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace OreUI
