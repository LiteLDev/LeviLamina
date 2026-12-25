#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/sem_ver/SemVersion.h"
#include "mc/platform/string/util/string_hash.h"
#include "mc/util/CerealSchemaUpgradeSet.h"

// auto generated forward declare list
// clang-format off
class Experiments;
class ItemComponent;
class PackLoadRequirement;
namespace cereal { struct ReflectionCtx; }
// clang-format on

class CerealItemComponentFactory {
public:
    // CerealItemComponentFactory inner types declare
    // clang-format off
    struct ComponentMetadata;
    // clang-format on

    // CerealItemComponentFactory inner types define
    struct ComponentMetadata {
    public:
        // ComponentMetadata inner types define
        using Ctor = ::std::unique_ptr<::ItemComponent> (*)();

        using ParseFunction = ::std::function<bool(::Experiments const&, ::SemVersion const&)>;

    public:
        // member variables
        // NOLINTBEGIN
        ::std::unique_ptr<::ItemComponent> (*makeUnique)();
        ::std::vector<::PackLoadRequirement>                             requirements;
        ::std::optional<::SemVersion>                                    releasedMinFormatVersion;
        ::std::optional<::SemVersion>                                    deprecatedVersion;
        ::CerealSchemaUpgradeSet                                         versionUpgrades;
        ::std::function<bool(::Experiments const&, ::SemVersion const&)> onParseCallback;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~ComponentMetadata();

        MCNAPI ::CerealItemComponentFactory::ComponentMetadata&
        operator=(::CerealItemComponentFactory::ComponentMetadata&&);

#if defined(LL_PLAT_A)
        MCNAPI ComponentMetadata(::CerealItemComponentFactory::ComponentMetadata const&);
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        ComponentMetadata& operator=(ComponentMetadata const&);
        ComponentMetadata();
        ComponentMetadata(ComponentMetadata const&);
#endif

#if defined(LL_PLAT_A)
        ComponentMetadata& operator=(ComponentMetadata const&);
#endif
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void* $constructor(::CerealItemComponentFactory::ComponentMetadata const&);
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<
        ::std::string,
        ::CerealItemComponentFactory::ComponentMetadata,
        ::Util::string_hash,
        ::std::equal_to<void>>
                 mRegisteredComponents;
    ::SemVersion mReleasedMinFormatVersionForAnyComponent;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    static void addComponentMetadata(
        ::cereal::ReflectionCtx&                          ctx,
        ::std::string const&                              componentName,
        ::CerealItemComponentFactory::ComponentMetadata&& metadata,
        ::std::optional<::SemVersion>                     releasedMinFormatVersion
    );

#if !defined(LL_PLAT_A)
    MCNAPI static ::std::shared_ptr<::ItemComponent>
    constructItemComponent(::std::string const& name, ::cereal::ReflectionCtx const& ctx);
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::CerealItemComponentFactory* contextInstanceIfAvailable(::cereal::ReflectionCtx const& ctx);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI static void deprecateComponentStartingFromVersion(
        ::std::string const&           name,
        ::SemVersion                   deprecatedVersion,
        ::cereal::ReflectionCtx const& ctx
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void deprecateComponentStartingFromVersion(
        ::std::string const&           name,
        ::SemVersion const             deprecatedVersion,
        ::cereal::ReflectionCtx const& ctx
    );
#endif

    MCNAPI static ::std::optional<::SemVersion>
    getReleasedMinFormatVersionForAnyComponent(::cereal::ReflectionCtx const& ctx);

#if !defined(LL_PLAT_A)
    MCAPI static ::CerealItemComponentFactory& setupContextInstanceIfRequired(::cereal::ReflectionCtx& ctx);

    MCNAPI static void
    updateReleasedMinFormatVersionForAnyComponentIfLower(::CerealItemComponentFactory& instance, ::SemVersion version);
#endif
    // NOLINTEND
};
