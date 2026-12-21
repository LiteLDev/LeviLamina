#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ArmorTrim;
class ItemStack;
class TrimMaterialRegistry;
// clang-format on

class ArmorTrimTextureData {
public:
    // member variables
    // NOLINTBEGIN
    bool          mIsDyeable;
    bool          mIsDarker;
    bool          mIsLegging;
    ::std::string mMaterialName;
    ::std::string mPatternName;
    ::std::string mArmorTexturePath;
    ::std::string mCustomPatternPath;
    ::std::string mCustomMaterialPalettePath;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ArmorTrimTextureData(
        ::ArmorTrim const&            armorTrim,
        ::ItemStack const&            item,
        ::std::string const&          armorTexture,
        ::TrimMaterialRegistry const& trimMaterialRegistry
    );
#endif

    MCNAPI ~ArmorTrimTextureData();

#if defined(LL_PLAT_A)
    MCNAPI void setCustomMaterialPalettePath(::std::string materialPalettePath);

    MCNAPI void setCustomPatternPath(::std::string patternPath);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    ArmorTrimTextureData(
        ::ArmorTrim const&            armorTrim,
        ::ItemStack const&            item,
        ::std::string const&          armorTexture,
        ::TrimMaterialRegistry const& trimMaterialRegistry
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ArmorTrimTextureData();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::ArmorTrim const&            armorTrim,
        ::ItemStack const&            item,
        ::std::string const&          armorTexture,
        ::TrimMaterialRegistry const& trimMaterialRegistry
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
