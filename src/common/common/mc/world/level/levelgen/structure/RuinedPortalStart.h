#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/levelgen/structure/StructureStart.h"

// auto generated forward declare list
// clang-format off
class BiomeRegistry;
class BiomeSource;
class IPreliminarySurfaceProvider;
// clang-format on

class RuinedPortalStart : public ::StructureStart {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::std::string_view getStructureName() const /*override*/;

    virtual ~RuinedPortalStart() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RuinedPortalStart() = default;

#if !defined(LL_PLAT_A)
    RuinedPortalStart(::BiomeRegistry&, ::BiomeSource const&, int, int, ::IPreliminarySurfaceProvider const&);
#endif

#if defined(LL_PLAT_A)
    RuinedPortalStart(
        ::BiomeRegistry&,
        ::BiomeSource const&,
        int const,
        int const,
        ::IPreliminarySurfaceProvider const&
    );
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::std::string_view $getStructureName() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
