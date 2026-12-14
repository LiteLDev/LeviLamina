#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/levelgen/structure/StructureStart.h"

// auto generated forward declare list
// clang-format off
class Dimension;
class Random;
// clang-format on

class StrongholdStart : public ::StructureStart {
public:
    // member variables
    // NOLINTBEGIN
    bool mValid;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~StrongholdStart() /*override*/;

    virtual bool isValid() const /*override*/;

    virtual ::std::string_view getStructureName() const /*override*/;

    virtual bool requiresNeighborAwareBlockUpgrade() const /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StrongholdStart() = default;

    StrongholdStart(::Dimension&, ::Random&, int, int);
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
