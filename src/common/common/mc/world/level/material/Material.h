#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/v1_26_20/block/MaterialType.h"

class Material : public ::ll::IndirectReturn<Material> {
public:
    // Material inner types declare
    // clang-format off
#if !defined(LL_PLAT_A)
    class Builder;
#endif
    // clang-format on

    // Material inner types define
    enum class Settings : int {
        Solid    = 0,
        Liquid   = 1,
        NonSolid = 2,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::v1_26_20::MaterialType mType;
    bool                                  mNeverBuildable      : 1;
    bool                                  mLiquid              : 1;
    bool                                  mBlocksMotion        : 1;
    bool                                  mBlocksPrecipitation : 1;
    bool                                  mSolid               : 1;
    bool                                  mSuperHot            : 1;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI bool getBlocksMotion() const;

    MCNAPI bool isLiquid() const;

    MCNAPI bool isSolid() const;

    MCNAPI bool isSolidBlocking() const;

    MCNAPI bool isSuperHot() const;

    MCNAPI bool isTopSolid(bool includeWater, bool includeLeaves) const;

    MCNAPI bool isType(::SharedTypes::v1_26_20::MaterialType type) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Material(::SharedTypes::v1_26_20::MaterialType, ::Material::Settings);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Material();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::Material const& getMaterial(::SharedTypes::v1_26_20::MaterialType type);
#endif
    // NOLINTEND

public:
    bool operator==(Material const& rhs) const { return mType == rhs.mType; }

#ifndef LL_PLAT_A
public:
    // Falls back to index 1 when `type` is out of range rather than reading past the end of the material table.
    LLNDAPI static ::Material const& getMaterial(::SharedTypes::v1_26_20::MaterialType type);
#endif
};

#if !defined(LL_PLAT_A)
class Material::Builder : public ::ll::IndirectReturn<Builder> {
public:
    // member variables
    // NOLINTBEGIN
    ::Material mMaterial;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Builder(::SharedTypes::v1_26_20::MaterialType, ::Material::Settings);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Builder();
    // NOLINTEND
};
#endif
