#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/QueryBase.h"
#include "mc/client/gui/oreui/binding/properties/Property.h"

// auto generated forward declare list
// clang-format off
class PersonaClient;
namespace OreUI { class ClientDependencies; }
// clang-format on

namespace OreUI {

class IsPaperDollSkinReadyQuery : public ::OreUI::QueryBase<::OreUI::IsPaperDollSkinReadyQuery> {
public:
    // member variables
    // NOLINTBEGIN
    ::PersonaClient const&         mPersonaClient;
    ::std::optional<::std::string> mSkinName;
    ::OreUI::Property<bool, bool>  mIsReady;
    ::OreUI::Property<bool, bool>  mAreAnimationsReady;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void update(double time) /*override*/;

    virtual ~IsPaperDollSkinReadyQuery() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI
    IsPaperDollSkinReadyQuery(::OreUI::ClientDependencies const& client, ::std::optional<::std::string> skinName);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    IsPaperDollSkinReadyQuery& operator=(IsPaperDollSkinReadyQuery const&);
    IsPaperDollSkinReadyQuery();
    IsPaperDollSkinReadyQuery(IsPaperDollSkinReadyQuery const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::OreUI::ClientDependencies const& client, ::std::optional<::std::string> skinName);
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
