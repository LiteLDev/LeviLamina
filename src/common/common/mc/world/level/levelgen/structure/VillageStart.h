#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/levelgen/structure/StructureStart.h"

// auto generated forward declare list
// clang-format off
class BiomeSource;
class Dimension;
class IPreliminarySurfaceProvider;
class Random;
// clang-format on

class VillageStart : public ::StructureStart {
public:
    // member variables
    // NOLINTBEGIN
    bool mValid;
    bool mIsAbandoned;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~VillageStart() /*override*/;

    virtual bool isValid() const /*override*/;

    virtual bool requiresNeighborAwareBlockUpgrade() const /*override*/;

    virtual ::std::string_view getStructureName() const /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    VillageStart() = default;

    VillageStart(::Dimension&, ::BiomeSource const&, ::Random&, int, int, ::IPreliminarySurfaceProvider const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $isValid() const;

    MCNAPI bool $requiresNeighborAwareBlockUpgrade() const;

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
