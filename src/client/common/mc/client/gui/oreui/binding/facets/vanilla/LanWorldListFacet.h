#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/FacetBase_DEPRECATED.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"

// auto generated forward declare list
// clang-format off
namespace OreUI { struct LanWorld; }
namespace World { class LanServerWorldList; }
// clang-format on

namespace OreUI {

class LanWorldListFacet : public ::OreUI::FacetBase_DEPRECATED<::OreUI::LanWorldListFacet> {
public:
    // member variables
    // NOLINTBEGIN
    bool                             mIsDirty;
    ::std::vector<::OreUI::LanWorld> mLanWorlds;
    ::World::LanServerWorldList&     mLanServerWorldList;
    ::Bedrock::PubSub::Subscription  mOnChangeSubscriber;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~LanWorldListFacet() /*override*/;

    virtual bool update() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit LanWorldListFacet(::World::LanServerWorldList& lanServerWorldList);

    MCNAPI ::std::vector<::OreUI::LanWorld>& getLanWorlds();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LanWorldListFacet& operator=(LanWorldListFacet const&);
    LanWorldListFacet();
    LanWorldListFacet(LanWorldListFacet const&);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::std::add_lvalue_reference_t<char const[]> NAME();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[21]> NAME();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::World::LanServerWorldList& lanServerWorldList);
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
    MCNAPI bool $update();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace OreUI
