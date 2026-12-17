#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/game_refs/WeakRef.h"
#if defined(LL_PLAT_A)
#include "mc/world/level/FogDefinition.h"
#endif

// auto generated forward declare list
// clang-format off
class FogDefinitionRegistry;
#if defined(LL_PLAT_C)
struct FogDefinition;
#endif
#if defined(LL_PLAT_A)
struct FogDistanceSetting;
struct FogTransitionSetting;
struct ResolvedFogVolumetricCoefficientSetting;
struct ResolvedFogVolumetricDensitySetting;
struct ResolvedFogVolumetricHenyeyGreensteinGSetting;
#endif
// clang-format on

class FogManager : public ::Bedrock::EnableNonOwnerReferences {
public:
    // FogManager inner types declare
    // clang-format off
    struct Layer;
    // clang-format on

    // FogManager inner types define
    enum class LayerType : LL_PLATVAL_SC(uint, int){
        DATA_DEFAULT    = 0,
        BIOME           = 1,
        VOLUME          = 2,
        SERVER_DIRECTED = 3,
    };

    struct Layer {
    public:
        // member variables
        // NOLINTBEGIN
        ::FogManager::LayerType                         mType;
        ::std::vector<::WeakRef<::FogDefinition const>> mDefinitions;
        int                                             mPriority;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ~Layer();
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        Layer(::FogManager::LayerType, ::std::vector<::WeakRef<::FogDefinition const>>, int);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        Layer();
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::FogManager::Layer>              mFogLayers;
    ::std::reference_wrapper<::FogDefinition const> mEngineDefault;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~FogManager() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI FogManager();
#endif

    MCNAPI void _pushLayer(::FogManager::LayerType type, ::std::vector<::WeakRef<::FogDefinition const>> definitions);

#if defined(LL_PLAT_A)
    MCNAPI ::ResolvedFogVolumetricCoefficientSetting
    calculateCurrentCoefficientSetting(::FogDefinition::CoefficientSettingType settingType, float timeOfDay) const;

    MCNAPI ::ResolvedFogVolumetricDensitySetting
    calculateCurrentDensitySetting(::FogDefinition::DensitySettingType settingType, float timeOfDay) const;

    MCNAPI ::FogDistanceSetting
    calculateCurrentDistanceSetting(::FogDefinition::DistanceSettingType settingType, float renderDistance) const;

    MCNAPI ::ResolvedFogVolumetricHenyeyGreensteinGSetting calculateCurrentHenyeyGreensteinGSetting(
        ::FogDefinition::HenyeyGreensteinGSettingType settingType,
        float                                         timeOfDay
    ) const;

    MCNAPI ::FogTransitionSetting
    calculateCurrentTransitionSetting(::FogDefinition::DistanceSettingType settingType, float renderDistance) const;
#endif

    MCNAPI void pushFogDefinitionAverageLayer(
        ::FogManager::LayerType                         type,
        ::std::vector<::WeakRef<::FogDefinition const>> definitions
    );

    MCNAPI void
    pushFogDefinitionLayer(::FogManager::LayerType type, ::WeakRef<::FogDefinition const> const& definition);

#if defined(LL_PLAT_A)
    MCNAPI void removeAllLayersOfType(::FogManager::LayerType type);

    MCNAPI void setEngineDefault(::FogDefinition const& engineDefault);
#endif

    MCNAPI void updateServerDirectedLayers(
        ::std::vector<::std::string> const&                          fogStack,
        ::Bedrock::NotNullNonOwnerPtr<::FogDefinitionRegistry const> fogRegistry
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    FogManager() = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
