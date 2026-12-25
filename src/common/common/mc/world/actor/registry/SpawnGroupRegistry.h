#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class BiomeFilterGroup;
class IMinecraftEventing;
class MobSpawnRules;
class ResourcePackManager;
class SemVersion;
class SpawnGroupData;
// clang-format on

class SpawnGroupRegistry {
public:
    // SpawnGroupRegistry inner types define
    using SpawnGroupLookupMap = ::std::unordered_map<::std::string, ::SpawnGroupData*>;

    using SpawnGroupRegistryMap = ::std::vector<::std::unique_ptr<::SpawnGroupData>>;

    using SpawnRulesHandler =
        ::std::function<void(::std::string const&, int, ::BiomeFilterGroup&, ::MobSpawnRules&, ::SemVersion const&)>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::std::unique_ptr<::SpawnGroupData>>     mSpawnGroupRegistry;
    ::std::unordered_map<::std::string, ::SpawnGroupData*> mSpawnGroupLookupMap;
    ::IMinecraftEventing&                                  mEventing;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~SpawnGroupRegistry();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI SpawnGroupRegistry(::ResourcePackManager& resourcePackManager, ::IMinecraftEventing& eventing);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void _getResources(
        ::ResourcePackManager& resourcePackManager,
        ::std::function<void(::std::string const&, int, ::BiomeFilterGroup&, ::MobSpawnRules&, ::SemVersion const&)>
            callback
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)::SpawnGroupData const* getSpawnGroup(::std::string const& identifier) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SpawnGroupRegistry(::ResourcePackManager& resourcePackManager, ::IMinecraftEventing& eventing);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SpawnGroupRegistry& operator=(SpawnGroupRegistry const&);
    SpawnGroupRegistry();
    SpawnGroupRegistry(SpawnGroupRegistry const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ResourcePackManager& resourcePackManager, ::IMinecraftEventing& eventing);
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
