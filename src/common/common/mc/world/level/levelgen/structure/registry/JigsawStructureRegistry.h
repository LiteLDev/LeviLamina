#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/levelgen/structure/registry/JigsawStructureActorRulesRegistry.h"
#include "mc/world/level/levelgen/structure/registry/JigsawStructureBlockRulesRegistry.h"
#include "mc/world/level/levelgen/structure/registry/JigsawStructureBlockTagRulesRegistry.h"
#include "mc/world/level/levelgen/structure/registry/JigsawStructureElementRegistry.h"
#include "mc/world/level/levelgen/structure/registry/StructureRegistry.h"
#include "mc/world/level/levelgen/structure/registry/StructureSetRegistry.h"

// auto generated forward declare list
// clang-format off
class BaseGameVersion;
class IWorldRegistriesProvider;
class StructureSpawnRegistry;
class StructureTemplatePool;
namespace SharedTypes::v1_21_20 { struct JigsawStructureData; }
// clang-format on

class JigsawStructureRegistry {
public:
    // JigsawStructureRegistry inner types define
    using JigsawPoolLookupMap = ::std::unordered_map<::std::string, ::std::unique_ptr<::StructureTemplatePool>>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<::std::string, ::std::unique_ptr<::StructureTemplatePool>> mJigsawPoolLookupMap;
    ::JigsawStructureBlockRulesRegistry                                             mJigsawBlockRulesRegistry;
    ::JigsawStructureBlockTagRulesRegistry                                          mJigsawBlockTagRulesRegistry;
    ::JigsawStructureActorRulesRegistry                                             mJigsawActorRulesRegistry;
    ::JigsawStructureElementRegistry                                                mJigsawElementRegistry;
    ::br::worldgen::StructureRegistry                                               mStructureRegistry;
    ::br::worldgen::StructureSetRegistry                                            mStructureSetRegistry;
    ::std::unique_ptr<::SharedTypes::v1_21_20::JigsawStructureData>                 mJigsawStructureData;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JigsawStructureRegistry();

    MCNAPI ~JigsawStructureRegistry();

#if defined(LL_PLAT_A)
    MCNAPI ::JigsawStructureActorRulesRegistry& getJigsawStructureActorRulesRegistry();

    MCNAPI ::JigsawStructureBlockRulesRegistry& getJigsawStructureBlockRulesRegistry();

    MCNAPI ::JigsawStructureBlockTagRulesRegistry& getJigsawStructureBlockTagRulesRegistry();

    MCNAPI ::SharedTypes::v1_21_20::JigsawStructureData const* getJigsawStructureData() const;

    MCNAPI ::JigsawStructureElementRegistry& getJigsawStructureElementRegistry();

    MCNAPI ::JigsawStructureElementRegistry const& getJigsawStructureElementRegistry() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void initialize(
        ::StructureSpawnRegistry&   structureSpawnRegistry,
        ::BaseGameVersion const&    baseGameVersion,
        ::IWorldRegistriesProvider& registries
    );

#if defined(LL_PLAT_A)
    MCNAPI ::StructureTemplatePool const* lookupByName(::std::string const& name) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void registerPool(::std::unique_ptr<::StructureTemplatePool>&& pool);

#if defined(LL_PLAT_A)
    MCNAPI void
    setJigsawStructureData(::std::unique_ptr<::SharedTypes::v1_21_20::JigsawStructureData>&& jigsawStructureData);

    MCNAPI ::br::worldgen::StructureRegistry& structureRegistry();

    MCNAPI ::br::worldgen::StructureRegistry const& structureRegistry() const;

    MCNAPI ::br::worldgen::StructureSetRegistry& structureSetRegistry();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
