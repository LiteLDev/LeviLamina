#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/deps/game_refs/OwnerPtr.h"
#include "mc/world/level/dimension/DimensionIdType.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Publisher.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/deps/game_refs/WeakRef.h"
#if defined(LL_PLAT_A)
#include "mc/platform/brstd/function_ref.h"
#endif
#include "mc/world/level/IDimensionManagerConnector.h"
#include "mc/world/level/dimension/DimensionDefinitionGroup.h"

// auto generated forward declare list
// clang-format off
class Dimension;
class DimensionRegistry;
class IDimensionFactory;
class ILevelStorageManagerConnector;
class LevelStorage;
#if defined(LL_PLAT_A)
class Random;
#endif
namespace Bedrock::PubSub { template <typename T0> class Connector; }
namespace Bedrock::PubSub::ThreadModel { struct MultiThreaded; }
namespace Util { template <typename T0> class NameIdStore; }
struct DimensionIdType;
struct DimensionType;
// clang-format on
class IDimensionFactory;

class DimensionManager : public ::IDimensionManagerConnector {
public:
    // member variables
    // NOLINTBEGIN
    ::gsl::not_null<::std::unique_ptr<::Util::NameIdStore<::DimensionIdType>>> mDimensionNameIdStore;
    ::gsl::not_null<::std::unique_ptr<::DimensionRegistry>>                    mDimensionRegistry;
    ::Bedrock::NotNullNonOwnerPtr<::IDimensionFactory> const                   mDimensionFactory;
    ::DimensionDefinitionGroup                                                 mDimensionDefinitionGroup;
    ::Bedrock::PubSub::Publisher<void(::DimensionManager&), ::Bedrock::PubSub::ThreadModel::MultiThreaded, 0>
        mOnReadyForCustomDimensionRegistrationPublisher;
    ::Bedrock::PubSub::Publisher<void(::Dimension&), ::Bedrock::PubSub::ThreadModel::MultiThreaded, 0>
                                    mOnNewDimensionCreatedPublisher;
    ::Bedrock::PubSub::Subscription mOnLevelStorageSaveSubscription;
    ::Bedrock::PubSub::Subscription mOnLevelStorageStartLeaveGameSubscription;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~DimensionManager();

    virtual ::Bedrock::PubSub::Connector<void(::DimensionManager&)>&
    getOnReadyForCustomDimensionRegistrationConnector() /*override*/;

    virtual ::Bedrock::PubSub::Connector<void(::Dimension&)>& getOnNewDimensionCreatedConnector() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit DimensionManager(::Bedrock::NotNullNonOwnerPtr<::IDimensionFactory> dimensionFactory);

#if !defined(LL_PLAT_S)
    MCNAPI DimensionManager(
        ::Bedrock::NotNullNonOwnerPtr<::IDimensionFactory> dimensionFactory,
        ::DimensionDefinitionGroup                         dimensionDefinitions
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool _registerCustomDimensionWithAll(
        ::std::string_view                                     name,
        ::DimensionType const                                  type,
        ::DimensionDefinitionGroup::DimensionDefinition const& jsonDef
    );
#endif

#if !defined(LL_PLAT_A)
    MCAPI void _registerCustomDimensionWithFactory(::std::string_view name, ::DimensionType type);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void _registerCustomDimensionWithFactory(::std::string_view name, ::DimensionType const type);
#endif

#if !defined(LL_PLAT_A)
    MCAPI bool _registerDimensionWithDimensionDefinitionGroup(
        ::std::string_view                                     name,
        ::DimensionDefinitionGroup::DimensionDefinition const& jsonDef
    );
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void _registerFixedVanillaDimensionIds();
#endif

#if defined(LL_PLAT_A)
    MCNAPI void clientRegisterCustomDimension(::std::string_view name, ::DimensionType const type);
#endif

    MCNAPI void forEachDimension(::std::function<bool(::Dimension const&)> callback) const;

    MCNAPI void forEachDimension(::std::function<bool(::Dimension&)> callback);

#if defined(LL_PLAT_A)
    MCNAPI void forEachDimensionType(::brstd::function_ref<void(::DimensionType)> callback) const;

    MCNAPI ::WeakRef<::Dimension> getDimension(::std::string_view dimensionName) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::WeakRef<::Dimension> getDimension(::DimensionType dimensionType) const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::optional<::DimensionDefinitionGroup::DimensionDefinition>
    getDimensionDefinition(::std::string const& dimensionName) const;
#endif

#if defined(LL_PLAT_C)
    MCNAPI ::std::optional<::DimensionDefinitionGroup::DimensionDefinition>
    getDimensionDefinition(::DimensionType dimensionType) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::optional<::DimensionDefinitionGroup::DimensionDefinition>
    getDimensionDefinition(::DimensionType const dimensionType) const;

    MCNAPI ::DimensionDefinitionGroup& getDimensionDefinitionGroup();
#endif

#if !defined(LL_PLAT_A)
    MCAPI ::std::string getDimensionIdentifier(::DimensionType type) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::string getDimensionIdentifier(::DimensionType const type) const;

    MCNAPI ::std::string getDimensionName(::DimensionType const type) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::WeakRef<::Dimension> getOrCreateDimension(::std::string_view dimensionName);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::WeakRef<::Dimension> getOrCreateDimension(::DimensionType dimensionType);

#if defined(LL_PLAT_A)
    MCNAPI ::WeakRef<::Dimension> getRandomDimension(::Random& random);

    MCNAPI bool hasDimensions() const;

    MCNAPI bool isDimensionTypeActive(::DimensionType const type) const;

    MCNAPI void registerCommandAutofill(::std::vector<::std::pair<::std::string, ::DimensionType>>& list) const;
#endif

    MCNAPI void serverInitialize(
        ::ILevelStorageManagerConnector& levelStorageManagerConnector,
        ::DimensionDefinitionGroup       jsonDefinitionGroup
    );

#if defined(LL_PLAT_A)
    MCNAPI void serverLoadDimensionNameIdStoreTable(::LevelStorage const& levelStorage);

    MCNAPI ::std::optional<::DimensionType>
    serverRegisterCustomDimension(::std::string_view name, ::DimensionDefinitionGroup::DimensionDefinition& jsonDef);
#endif

    MCNAPI void serverSaveDimensionNameIdStoreTable(::LevelStorage& levelStorage) const;

#if defined(LL_PLAT_A)
    MCNAPI void shutdown();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::optional<::DimensionType> tryGetDimensionType(
        ::std::string_view identifier
    ) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    DimensionManager(
        ::Bedrock::NotNullNonOwnerPtr<::IDimensionFactory> dimensionFactory,
        ::DimensionDefinitionGroup                         dimensionDefinitions
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DimensionManager();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Bedrock::NotNullNonOwnerPtr<::IDimensionFactory> dimensionFactory);

#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(
        ::Bedrock::NotNullNonOwnerPtr<::IDimensionFactory> dimensionFactory,
        ::DimensionDefinitionGroup                         dimensionDefinitions
    );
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
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::Bedrock::PubSub::Connector<void(::DimensionManager&)>&
    $getOnReadyForCustomDimensionRegistrationConnector();

    MCNAPI ::Bedrock::PubSub::Connector<void(::Dimension&)>& $getOnNewDimensionCreatedConnector();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
