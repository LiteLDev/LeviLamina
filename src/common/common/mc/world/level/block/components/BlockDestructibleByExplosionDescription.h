#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/block/components/BlockComponentDescription.h"

// auto generated forward declare list
// clang-format off
class BlockComponentStorage;
// clang-format on

struct BlockDestructibleByExplosionDescription : public ::BlockComponentDescription {
public:
    // member variables
    // NOLINTBEGIN
    float mExplosionResistance;
    // NOLINTEND

public:
#if defined(LL_PLAT_A)
    MCAPI explicit BlockDestructibleByExplosionDescription(float explosionResistance);
#else
    explicit BlockDestructibleByExplosionDescription(float explosionResistance) {
        mExplosionResistance = explosionResistance * 5.0f;
        mInitializedFromCode = true;
    }
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::std::string const& getName() const /*override*/;

    virtual void initializeComponent(::BlockComponentStorage& blockComponentStorage) const /*override*/;

    virtual void initializeComponentFromCode(::BlockComponentStorage& blockComponentStorage) const /*override*/;

    virtual ~BlockDestructibleByExplosionDescription() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BlockDestructibleByExplosionDescription() = default;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string const& NameID();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCAPI void* $constructor(float explosionResistance);
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::string const& $getName() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $initializeComponent(::BlockComponentStorage& blockComponentStorage) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)
    void $initializeComponentFromCode(::BlockComponentStorage& blockComponentStorage) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
