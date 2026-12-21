#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/deps/core/debug/log/LogArea.h"
#endif
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/puv/puv_load_data/LoadResultWithTiming.h"
#include "mc/world/actor/ActorDefinitionPtr.h"
#include "mc/world/level/storage/Experiments.h"

// auto generated forward declare list
// clang-format off
class ActorComponentFactory;
class ActorDefinition;
class IMinecraftEventing;
class Level;
class LinkedAssetValidator;
#if !defined(LL_PLAT_A)
class PackLoadContext;
#endif
class ResourcePackManager;
#if !defined(LL_PLAT_S)
class SemVersion;
#endif
namespace Json { class Value; }
// clang-format on

class ActorDefinitionGroup : public ::Bedrock::EnableNonOwnerReferences {
public:
    // ActorDefinitionGroup inner types declare
    // clang-format off
    struct EDLWrapper;
    struct LoadActorResult;
    // clang-format on

    // ActorDefinitionGroup inner types define
    enum class LoadStatus : int {
        Success                      = 0,
        FailedToParseIdentifier      = 1,
        InvalidNamespaceInIdentifier = 2,
        DefinitionAlreadyDefined     = 3,
        FailedToLoadFromJSON         = 4,
        InvalidIdentifier            = 5,
    };

    struct EDLWrapper {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::unordered_map<::std::string, ::std::unique_ptr<::ActorDefinition>> mList;
        // NOLINTEND
    };

    struct LoadActorResult {
    public:
        // member variables
        // NOLINTBEGIN
        ::ActorDefinitionGroup::LoadStatus  mLoadStatus;
        ::std::string                       mActorId;
        bool                                mIsVanillaOverride;
        ::PuvLoadData::LoadResultWithTiming mLoadTime;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI ~LoadActorResult();
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_set<::ActorDefinitionPtr*>                               mRegisteredPtrs;
    ::std::unordered_map<::std::string, ::std::unique_ptr<::ActorDefinition>> mDefinitions;
    ::std::unordered_map<::std::string, ::ActorDefinitionGroup::EDLWrapper>   mTemplateMap;
    ::ResourcePackManager&                                                    mResourcePackManager;
    ::Bedrock::NonOwnerPointer<::LinkedAssetValidator>                        mLinkedAssetValidator;
    ::std::mutex                                                              mReferenceMutex;
    ::IMinecraftEventing&                                                     mEventing;
    ::ActorComponentFactory*                                                  mComponentFactory;
    ::Experiments                                                             mExperiments;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ActorDefinitionGroup() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ActorDefinitionGroup(
        ::Level&                                           level,
        ::ResourcePackManager&                             resourcePackManager,
        ::IMinecraftEventing&                              eventing,
        ::Experiments const&                               experiments,
        ::Bedrock::NonOwnerPointer<::LinkedAssetValidator> linkedAssetValidator
    );

#if defined(LL_PLAT_A)
    MCNAPI void _getResources(::Level& level);
#endif

#if !defined(LL_PLAT_A)
    MCAPI ::ActorDefinitionGroup::LoadActorResult _loadActorDefinition(
        ::Level&                             level,
        ::PackLoadContext&                   packLoadContext,
        ::std::string const&                 relativeResourceFilepath,
        ::Json::Value&                       root,
        ::std::unordered_set<::std::string>& definitions,
        ::LogArea                            logArea
    );
#endif

    MCNAPI ::std::vector<::std::string> buildActorEventList() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::ActorDefinitionPtr tryGetDefinition(::std::string const& definitionId);

    MCNAPI ::ActorDefinitionPtr tryGetDefinitionGroup(::std::string const& base, ::std::string const& definitionId);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ActorDefinitionGroup& operator=(ActorDefinitionGroup const&);
    ActorDefinitionGroup();
    ActorDefinitionGroup(ActorDefinitionGroup const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void _setupCommonResourceDefinitionMap(::ActorDefinition& def, ::Level& level);

#if defined(LL_PLAT_C)
    MCNAPI static void loadActorDefinitionFormatVersion(::Json::Value& root, ::SemVersion& formatVersion);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI static bool loadActorDefinitionIdentifier(
        ::Json::Value const& root,
        ::SemVersion const&  formatVersion,
        ::std::string&       identifier
    );
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::Level&                                           level,
        ::ResourcePackManager&                             resourcePackManager,
        ::IMinecraftEventing&                              eventing,
        ::Experiments const&                               experiments,
        ::Bedrock::NonOwnerPointer<::LinkedAssetValidator> linkedAssetValidator
    );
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
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
