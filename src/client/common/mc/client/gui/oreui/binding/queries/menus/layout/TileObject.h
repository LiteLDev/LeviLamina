#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/properties/Property.h"
#include "mc/client/gui/oreui/binding/properties/PropertyObject.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::Services::layout::model { struct ExperienceTile; }
namespace Bedrock::Services::layout::model { struct ImageBannerTile; }
namespace Bedrock::Services::layout::model { struct MarketplaceTile; }
namespace Bedrock::Services::layout::model { struct TileBase; }
namespace OreUI::Detail { class IPropertyObject; }
// clang-format on

namespace OreUI {

class TileObject : public ::OreUI::PropertyObject<::OreUI::TileObject> {
public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::Property<::std::string, ::std::string>     mType;
    ::std::unique_ptr<::OreUI::Detail::IPropertyObject> mDerivedTile;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~TileObject() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI TileObject(::std::string const& name, ::Bedrock::Services::layout::model::TileBase const& tile);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    TileObject(::std::string const&, ::Bedrock::Services::layout::model::ExperienceTile const&);

    TileObject(::std::string const&, ::Bedrock::Services::layout::model::ImageBannerTile const&);

    TileObject(::std::string const&, ::Bedrock::Services::layout::model::MarketplaceTile const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TileObject();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::string const& name, ::Bedrock::Services::layout::model::TileBase const& tile);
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

} // namespace OreUI
