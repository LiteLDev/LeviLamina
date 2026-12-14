#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/FacetBase_DEPRECATED.h"
#include "mc/client/gui/oreui/interface/IFacet.h"
#include "mc/deps/core/string/HashedString.h"
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/util/NewType.h"
#include "mc/world/level/biome/BiomeIdType.h"
#include "mc/world/level/levelgen/flat/FlatWorldLayer.h"
#include "mc/world/level/levelgen/flat/FlatWorldPreset.h"
#include "mc/world/level/levelgen/flat/FlatWorldPresetID.h"

namespace OreUI {

class FlatWorldPresetsFacet : public ::OreUI::FacetBase_DEPRECATED<::OreUI::FlatWorldPresetsFacet> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<::std::string, ::FlatWorldPreset> mFlatWorldPresets;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool update() /*override*/;

    virtual ~FlatWorldPresetsFacet() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI FlatWorldPresetsFacet();

    MCNAPI ::std::unordered_map<::std::string, ::FlatWorldPreset> const& getPresets() const;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::std::add_lvalue_reference_t<char const[]> NAME();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[25]> NAME();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();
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
