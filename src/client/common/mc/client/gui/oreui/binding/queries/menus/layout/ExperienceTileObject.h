#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/properties/PropertyObject.h"
#include "mc/client/gui/oreui/binding/queries/menus/layout/ExperienceListingObject.h"
#include "mc/client/gui/oreui/binding/queries/menus/layout/LocalizedStringObject.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::Services::layout::model { struct ExperienceTile; }
namespace OreUI { class LinksToObject; }
namespace OreUI::Detail { class IPropertyObject; }
// clang-format on

namespace OreUI {

class ExperienceTileObject : public ::OreUI::PropertyObject<::OreUI::ExperienceTileObject> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(168, 200)> mId;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(168, 200)> mExperienceId;
    ::OreUI::LocalizedStringObject                   mTitle;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(168, 200)> mCreatorName;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(168, 200)> mCreatorId;
    ::OreUI::ExperienceListingObject                 mListing;
    ::std::unique_ptr<::OreUI::LinksToObject>        mLinksTo;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ExperienceTileObject() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ExperienceTileObject(::OreUI::Detail::IPropertyObject*, ::Bedrock::Services::layout::model::ExperienceTile const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ExperienceTileObject();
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

} // namespace OreUI
