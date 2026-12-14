#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class CameraAimAssistPresetsPacket;
class CameraAimAssistRegistryComponent;
class EntityContext;
class IMinecraftEventing;
class LinkedAssetValidator;
class NetworkIdentifier;
class PacketSender;
class ResourcePackManager;
namespace SharedTypes::v1_21_120 { struct CameraAimAssistPresetDefinition; }
namespace SharedTypes::v1_21_50 { struct CameraAimAssistCategoryDefinition; }
namespace cereal { struct ReflectionCtx; }
struct CameraAimAssistDataRegistryDirtyComponent;
// clang-format on

class CameraAimAssistDataRegistryComponent : public ::Bedrock::EnableNonOwnerReferences {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<::HashedString, ::SharedTypes::v1_21_120::CameraAimAssistPresetDefinition>  mPresets;
    ::std::unordered_map<::HashedString, ::SharedTypes::v1_21_50::CameraAimAssistCategoryDefinition> mCategories;
    ::std::mutex                                                                                     mRegistriesLock;
    ::IMinecraftEventing&                                                                            mEventing;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CameraAimAssistDataRegistryComponent() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit CameraAimAssistDataRegistryComponent(::IMinecraftEventing& eventing);

    MCNAPI ::SharedTypes::v1_21_50::CameraAimAssistCategoryDefinition const&
    addCategory(::EntityContext& levelEntity, ::SharedTypes::v1_21_50::CameraAimAssistCategoryDefinition&& category);

    MCNAPI ::SharedTypes::v1_21_120::CameraAimAssistPresetDefinition const&
    addPreset(::EntityContext& levelEntity, ::SharedTypes::v1_21_120::CameraAimAssistPresetDefinition&& preset);

#if defined(LL_PLAT_A)
    MCNAPI ::std::unordered_map<::HashedString, ::SharedTypes::v1_21_50::CameraAimAssistCategoryDefinition> const&
    getCategories() const;

    MCNAPI ::std::unordered_map<::HashedString, ::SharedTypes::v1_21_120::CameraAimAssistPresetDefinition> const&
    getPresets() const;
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void loadJsonFilesForServer(
        ::EntityContext&                                   levelEntity,
        ::cereal::ReflectionCtx const&                     ctx,
        ::ResourcePackManager const&                       resourcePackManager,
        ::Bedrock::NonOwnerPointer<::LinkedAssetValidator> validator
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void loadJsonFilesForServer(
        ::EntityContext&                                         levelEntity,
        ::cereal::ReflectionCtx const&                           ctx,
        ::ResourcePackManager const&                             resourcePackManager,
        ::Bedrock::NonOwnerPointer<::LinkedAssetValidator> const validator
    );
#endif

    MCNAPI ::CameraAimAssistPresetsPacket makePresetsPacketFromFullRegistry() const;

    MCNAPI ::CameraAimAssistPresetsPacket makeUpdatePresetsPacketFromDirtyRegistry(
        ::CameraAimAssistDataRegistryDirtyComponent const& registryDirtyComponent
    ) const;

    MCNAPI ::SharedTypes::v1_21_50::CameraAimAssistCategoryDefinition const*
    tryGetCategory(::HashedString const& id) const;

    MCNAPI ::SharedTypes::v1_21_120::CameraAimAssistPresetDefinition const*
    tryGetPreset(::HashedString const& id) const;

    MCNAPI void updateServerAndSendRegistryToClient(
        ::PacketSender&                     packetSender,
        ::CameraAimAssistRegistryComponent& aimAssistRegistry,
        ::NetworkIdentifier const&          source
    );

    MCNAPI void updateServerAndSynchronizeWithClients(
        ::CameraAimAssistDataRegistryDirtyComponent const& registryDirtyComponent,
        ::CameraAimAssistRegistryComponent&                aimAssistRegistry,
        ::PacketSender&                                    packetSender
    );

#if defined(LL_PLAT_A)
    MCNAPI bool _validatePresetCategorySetting(::std::string const& categoryId) const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CameraAimAssistDataRegistryComponent& operator=(CameraAimAssistDataRegistryComponent const&);
    CameraAimAssistDataRegistryComponent();
    CameraAimAssistDataRegistryComponent(CameraAimAssistDataRegistryComponent const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static bool _validatePresetCategorySetting(::std::string const& categoryId);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::IMinecraftEventing& eventing);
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
