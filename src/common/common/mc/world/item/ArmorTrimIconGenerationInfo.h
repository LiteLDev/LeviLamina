#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/resource/ResourceLocation.h"

class ArmorTrimIconGenerationInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string      mTrimmedArmorName;
    ::ResourceLocation mArmorTextureLocation;
    ::ResourceLocation mTrimTextureLocation;
    ::ResourceLocation mTrimmedArmorLocation;
    ::ResourceLocation mTrimKeyPaletteLocation;
    ::ResourceLocation mTrimValuePaletteLocation;
    bool               mIsLeatherArmor;
    bool               mIsValid;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ArmorTrimIconGenerationInfo(
        ::std::string const&      armorName,
        ::std::string const&      armorType,
        ::ResourceLocation const& armorTextureLocation,
        ::ResourceLocation const& trimTextureLocation,
        ::std::string const&      armorMaterial,
        ::std::string const&      trimMaterial,
        ::std::string const&      trimPalette
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::ResourceLocation const& getArmorTextureLocation() const;

    MCNAPI ::ResourceLocation const& getTrimKeyPaletteLocation() const;

    MCNAPI ::ResourceLocation const& getTrimTextureLocation() const;

    MCNAPI ::ResourceLocation const& getTrimValuePaletteLocation() const;

    MCNAPI ::ResourceLocation const& getTrimmedArmorLocation() const;

    MCNAPI bool isLeatherArmor() const;

    MCNAPI bool isValid() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ArmorTrimIconGenerationInfo(::ArmorTrimIconGenerationInfo const&);

    MCNAPI ~ArmorTrimIconGenerationInfo();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ArmorTrimIconGenerationInfo() = default;

#if defined(LL_PLAT_S)
    ArmorTrimIconGenerationInfo(
        ::std::string const&      armorName,
        ::std::string const&      armorType,
        ::ResourceLocation const& armorTextureLocation,
        ::ResourceLocation const& trimTextureLocation,
        ::std::string const&      armorMaterial,
        ::std::string const&      trimMaterial,
        ::std::string const&      trimPalette
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    ArmorTrimIconGenerationInfo& operator=(ArmorTrimIconGenerationInfo const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::std::string
    buildTrimmedArmorName(::std::string const& trimMaterial, ::std::string const& armorName);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(
        ::std::string const&      armorName,
        ::std::string const&      armorType,
        ::ResourceLocation const& armorTextureLocation,
        ::ResourceLocation const& trimTextureLocation,
        ::std::string const&      armorMaterial,
        ::std::string const&      trimMaterial,
        ::std::string const&      trimPalette
    );

    MCNAPI void* $constructor(::ArmorTrimIconGenerationInfo const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
