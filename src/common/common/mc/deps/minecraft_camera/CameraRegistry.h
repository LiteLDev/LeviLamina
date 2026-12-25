#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_S)
#include "mc/deps/cereal/ReflectionCtx.h"
#endif
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#if !defined(LL_PLAT_S)
#include "mc/deps/ecs/gamerefs_entity/GameRefsEntity.h"
#include "mc/deps/game_refs/OwnerPtr.h"
#include "mc/deps/resource_processing/category/CategoryLoader.h"
#include "mc/deps/resource_processing/category/SharedSlicesTraits.h"
#endif

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class CameraPresets;
class EcsEventDispatcher;
class EntityContext;
class EntityId;
class EntityRegistry;
class Experiments;
class IMinecraftEventing;
class ResourcePackManager;
namespace MinecraftCamera { struct RegisteredCamera; }
namespace SharedTypes::v1_21_100 { struct CameraDefinitions; }
namespace SharedTypes::v1_26_50 { struct CameraPreset; }
#endif
// clang-format on

class CameraRegistry : public ::Bedrock::EnableNonOwnerReferences {
public:
    // CameraRegistry inner types define
#if !defined(LL_PLAT_S)
    using CameraLoader = ::Bedrock::Resources::CategoryLoader<
        ::Bedrock::Resources::SharedSlicesTraits<(::Bedrock::Resources::ResourceCategory)2>>;
#endif

#if defined(LL_PLAT_C)
    using ComponentInitializer = void (*)(::EntityContext&, ::SharedTypes::v1_21_100::CameraDefinitions const&);
#endif

#if !defined(LL_PLAT_S)
    using RegisteredCamera = ::MinecraftCamera::RegisteredCamera;
#endif

public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    ::cereal::ReflectionCtx mReflectionCtx;
    ::Bedrock::Resources::CategoryLoader<
        ::Bedrock::Resources::SharedSlicesTraits<(::Bedrock::Resources::ResourceCategory)2>>
        mLoader;
    ::std::vector<void (*)(::EntityContext&, ::SharedTypes::v1_21_100::CameraDefinitions const&)>
                                                       mComponentInitializers;
    ::std::vector<::MinecraftCamera::RegisteredCamera> mCameras;
    ::std::vector<::OwnerPtr<::EntityId>>              mCameraEntities;
    ::OwnerPtr<::EntityId>                             mGameCamera;
    ::OwnerPtr<::EntityId>                             mDebugCamera;
#endif
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    virtual ~CameraRegistry() /*override*/;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI CameraRegistry();

    MCNAPI void createEntities(::EntityRegistry& entityRegistry, ::EcsEventDispatcher& dispatcher);

    MCNAPI void loadFrom(::ResourcePackManager const& packManager, ::IMinecraftEventing& eventing);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void registerCameraDefinitionFilename(::std::string_view filename);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void
    setupPresets(::EntityRegistry& entityRegistry, ::CameraPresets const& presets, ::Experiments const& experiments);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void _applyPresetValues(
        uint64                                       presetIndex,
        ::OwnerPtr<::EntityId>&                      cameraEntity,
        ::SharedTypes::v1_26_50::CameraPreset const& preset,
        ::Experiments const&                         experiments
    );
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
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
#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
