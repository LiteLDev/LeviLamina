#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/FacetBase_DEPRECATED.h"
#include "mc/client/gui/oreui/binding/facets/vanilla/BiomeData.h"
#include "mc/client/gui/oreui/interface/IFacet.h"
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"

// auto generated forward declare list
// clang-format off
namespace OreUI { class WorldSettingsProvider_DEPRECATED; }
// clang-format on

namespace OreUI {

class DebugSettingsFacet : public ::OreUI::FacetBase_DEPRECATED<::OreUI::DebugSettingsFacet> {
public:
    // member variables
    // NOLINTBEGIN
    bool                                                         mIsDirty;
    ::std::vector<::OreUI::BiomeData>                            mBiomes;
    bool                                                         mEnableGameVersionOverride;
    ::std::string                                                mDefaultGameVersion;
    ::std::string                                                mTypedGameVersion;
    bool                                                         mEnableSpawnBiome;
    int                                                          mLocalSpawnBiomeId;
    int                                                          mLocalDimensionId;
    bool                                                         mEnableBiomeOverride;
    int                                                          mLocalBiomeOverrideId;
    ::std::shared_ptr<::OreUI::WorldSettingsProvider_DEPRECATED> mWorldSettingsProvider;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool update() /*override*/;

    virtual ~DebugSettingsFacet() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit DebugSettingsFacet(
        ::std::shared_ptr<::OreUI::WorldSettingsProvider_DEPRECATED> worldSettingsProvider
    );

    MCNAPI void _setGameVersion(::std::string const& versionName);

    MCNAPI int getBiomeOverride() const;

    MCNAPI bool getEnableGameVersionOverride() const;

    MCNAPI bool getFlatNether() const;

    MCNAPI ::std::string const& getGameVersionOverride() const;

    MCNAPI int getSpawnBiome() const;

    MCNAPI int getSpawnDimension() const;

    MCNAPI bool isEnableBiomeOverride() const;

    MCNAPI bool isEnableSpawnBiome() const;

    MCNAPI void setBiomeOverride(int biomeIndex);

    MCNAPI void setEnableBiomeOverride(bool enable);

    MCNAPI void setEnableGameVersionOverride(bool doOverride);

    MCNAPI void setEnableSpawnBiome(bool enable);

    MCNAPI void setFlatNether(bool isFlat);

    MCNAPI void setGameVersionOverride(::std::string const& version);

    MCNAPI void setSpawnBiome(int biomeIndex);

    MCNAPI void setSpawnDimension(int spawnDimensionIndex);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DebugSettingsFacet();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::std::add_lvalue_reference_t<char const[]> NAME();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[22]> NAME();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::shared_ptr<::OreUI::WorldSettingsProvider_DEPRECATED> worldSettingsProvider);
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
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace OreUI
