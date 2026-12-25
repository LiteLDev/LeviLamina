#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/platform/UUID.h"
#include "mc/world/level/GeneratorType.h"
#include "mc/world/level/dimension/DimensionType.h"

// auto generated forward declare list
// clang-format off
class IMinecraftEventing;
class ResourcePackManager;
namespace cereal { struct ReflectionCtx; }
// clang-format on

class DimensionDefinitionGroup {
public:
    // DimensionDefinitionGroup inner types declare
    // clang-format off
    struct DimensionDefinition;
    // clang-format on

    // DimensionDefinitionGroup inner types define
    struct DimensionDefinition {
    public:
        // member variables
        // NOLINTBEGIN
        int             mMinY;
        int             mHeightRange;
        int             mCloudHeight;
        bool            mRenderClouds;
        ::GeneratorType mGeneratorType;
        ::DimensionType mDimensionType;
        ::mce::UUID     mPackId;
        ::std::string   mDefaultBiome;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCAPI ~DimensionDefinition();
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCFOLD void $destructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::map<::std::string, ::DimensionDefinitionGroup::DimensionDefinition> mDimensionDefinitions;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit DimensionDefinitionGroup(
        ::std::map<::std::string, ::DimensionDefinitionGroup::DimensionDefinition>&& definitions
    );
#endif

    MCNAPI DimensionDefinitionGroup(
        ::cereal::ReflectionCtx const& ctx,
        ::ResourcePackManager* const   rpm,
        ::IMinecraftEventing&          eventing
    );

#if !defined(LL_PLAT_A)
    MCNAPI ~DimensionDefinitionGroup();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void forEachDimensionDefinition(
        ::std::function<void(::std::string const&, ::DimensionDefinitionGroup::DimensionDefinition const&)> callback
    ) const;

    MCNAPI ::std::optional<::DimensionDefinitionGroup::DimensionDefinition>
    getDimensionDefinition(::std::string const& dimensionName) const;

#if defined(LL_PLAT_A)
    MCNAPI bool hasDimensionDefinition(::std::string const& dimensionName) const;

    MCNAPI bool isEmpty() const;

    MCNAPI bool tryAddDimensionDefinition(
        ::std::string const&                                   dimensionName,
        ::DimensionDefinitionGroup::DimensionDefinition const& dimensionDefinition
    );

    MCNAPI bool tryReplaceDimensionDefinition(
        ::std::string const&                                   dimensionName,
        ::DimensionDefinitionGroup::DimensionDefinition const& dimensionDefinition
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DimensionDefinitionGroup() = default;

    DimensionDefinitionGroup(::DimensionDefinitionGroup const&) = default;

    DimensionDefinitionGroup(::DimensionDefinitionGroup&&) = default;

#if !defined(LL_PLAT_A)
    explicit DimensionDefinitionGroup(
        ::std::map<::std::string, ::DimensionDefinitionGroup::DimensionDefinition>&& definitions
    );
#endif

    ::DimensionDefinitionGroup& operator=(::DimensionDefinitionGroup const&) = default;

    ::DimensionDefinitionGroup& operator=(::DimensionDefinitionGroup&&) = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::map<::std::string, ::DimensionDefinitionGroup::DimensionDefinition>&& definitions);
#endif

    MCNAPI void*
    $constructor(::cereal::ReflectionCtx const& ctx, ::ResourcePackManager* const rpm, ::IMinecraftEventing& eventing);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
