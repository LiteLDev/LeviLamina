#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class DataDrivenRenderer;
class DataDrivenRendererRegistry;
class GameVersion;
class HashedString;
class MinecraftGameplayGraphicsResources;
struct DataDrivenRendererContinuousData;
// clang-format on

class DataDrivenRendererV2RequiredData {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::DataDrivenRendererRegistry>       mProcessedData;
    ::std::unique_ptr<::DataDrivenRendererContinuousData> mContinuousData;
    bool                                                  mEnabled;
    bool                                                  mActorsWithAttachablesAndIndependentRenderersEnabled;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI DataDrivenRendererV2RequiredData(
        ::std::unordered_map<::HashedString, ::std::shared_ptr<::DataDrivenRenderer>> const& renderers,
        ::MinecraftGameplayGraphicsResources&                                                graphicsResources,
        ::GameVersion const&                                                                 gameVersion
    );

#if defined(LL_PLAT_A)
    MCNAPI ~DataDrivenRendererV2RequiredData();
#endif

    MCNAPI bool _addRendererToDedicatedPool(
        ::HashedString const&                          name,
        ::std::shared_ptr<::DataDrivenRenderer> const& renderer,
        ::MinecraftGameplayGraphicsResources&          graphicsResources
    );

#if defined(LL_PLAT_A)
    MCNAPI bool enabled() const;

    MCNAPI bool forceEnableMaybeInit(
        ::std::unordered_map<::HashedString, ::std::shared_ptr<::DataDrivenRenderer>> const& renderers,
        ::MinecraftGameplayGraphicsResources&                                                graphicsResources,
        ::GameVersion const&                                                                 gameVersion
    );
#endif

    MCNAPI bool forceReinitialize(
        ::std::unordered_map<::HashedString, ::std::shared_ptr<::DataDrivenRenderer>> const& renderers,
        ::MinecraftGameplayGraphicsResources&                                                graphicsResources,
        ::GameVersion const&                                                                 gameVersion
    );

#if defined(LL_PLAT_A)
    MCNAPI ::DataDrivenRendererContinuousData* getDataDrivenRendererContinuousData() const;

    MCNAPI ::DataDrivenRendererRegistry const* getDataDrivenRendererRegistry() const;
#endif

    MCNAPI bool removeIndependentRenderer(::std::shared_ptr<::DataDrivenRenderer> const& renderer);

#if defined(LL_PLAT_A)
    MCNAPI bool renderActorsWithAttachablesEquipped() const;
#endif

    MCNAPI bool tryAddIndependentRenderer(
        ::HashedString const&                          name,
        ::std::shared_ptr<::DataDrivenRenderer> const& renderer,
        ::MinecraftGameplayGraphicsResources&          graphicsResources
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    ~DataDrivenRendererV2RequiredData() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DataDrivenRendererV2RequiredData();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::unordered_map<::HashedString, ::std::shared_ptr<::DataDrivenRenderer>> const& renderers,
        ::MinecraftGameplayGraphicsResources&                                                graphicsResources,
        ::GameVersion const&                                                                 gameVersion
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
