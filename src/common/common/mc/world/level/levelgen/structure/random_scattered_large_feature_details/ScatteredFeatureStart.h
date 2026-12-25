#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/levelgen/structure/StructureStart.h"

// auto generated forward declare list
// clang-format off
class BiomeSource;
class IPreliminarySurfaceProvider;
// clang-format on

namespace RandomScatteredLargeFeatureDetails {

class ScatteredFeatureStart : public ::StructureStart {
public:
    // ScatteredFeatureStart inner types define
    enum class Type : LL_PLATVAL_CA(int, uint){
        JUNGLE_PYRAMID = 0,
        SWAMPLAND_HUT  = 1,
        DESERT_PYRAMID = 2,
        IGLOO          = 3,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::RandomScatteredLargeFeatureDetails::ScatteredFeatureStart::Type type;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual int getMaxYSpawnOffset() const /*override*/;

    virtual ::std::string_view getStructureName() const /*override*/;

    virtual bool requiresNeighborAwareBlockUpgrade() const /*override*/;

    virtual ~ScatteredFeatureStart() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScatteredFeatureStart() = default;

    ScatteredFeatureStart(::BiomeSource const&, short, int, int, ::IPreliminarySurfaceProvider const&);

    ScatteredFeatureStart(int, int);
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI int $getMaxYSpawnOffset() const;

    MCNAPI ::std::string_view $getStructureName() const;

    MCNAPI bool $requiresNeighborAwareBlockUpgrade() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace RandomScatteredLargeFeatureDetails
