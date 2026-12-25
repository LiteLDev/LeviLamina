#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/sem_ver/SemVersion.h"
#include "mc/resources/IPackLoadScoped.h"
#include "mc/util/CerealSchemaUpgradeSet.h"

// auto generated forward declare list
// clang-format off
class CerealDocumentUpgrader;
#if defined(LL_PLAT_A)
class CerealSchemaUpgrade;
#endif
class Experiments;
class PackLoadContext;
class PackLoadRequirement;
namespace Json { class Value; }
namespace JsonUtil { class EmptyClass; }
namespace JsonUtil { template <typename T0, typename T1> class JsonSchemaObjectNode; }
namespace cereal { struct ReflectionCtx; }
struct BlockComponentDescription;
struct BlockComponentGroupDescription;
// clang-format on

class BlockComponentFactory : public ::IPackLoadScoped, public ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> {
public:
    // BlockComponentFactory inner types declare
    // clang-format off
    struct ComponentMetadata;
    // clang-format on

    // BlockComponentFactory inner types define
    using CerealComponentsMap = ::std::unordered_map<::std::string, ::BlockComponentFactory::ComponentMetadata>;

    struct ComponentMetadata {
    public:
        // ComponentMetadata inner types define
        using Ctor = ::std::unique_ptr<::BlockComponentDescription> (*)();

        using ParseFunction =
            ::std::function<bool(::Experiments const&, ::Json::Value const&, ::SemVersion const&, bool)>;

    public:
        // member variables
        // NOLINTBEGIN
        ::std::unique_ptr<::BlockComponentDescription> (*makeUnique)();
        ::std::vector<::PackLoadRequirement> requirements;
        ::std::optional<::SemVersion>        releasedMinFormatVersion;
        ::CerealSchemaUpgradeSet             versionUpgrades;
        ::std::function<bool(::Experiments const&, ::Json::Value const&, ::SemVersion const&, bool)> onParseCallback;
        bool                                                                                         mIsCustomComponent;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~ComponentMetadata();

        MCNAPI ::BlockComponentFactory::ComponentMetadata& operator=(::BlockComponentFactory::ComponentMetadata&&);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        ComponentMetadata& operator=(ComponentMetadata const&);
        ComponentMetadata();
        ComponentMetadata(ComponentMetadata const&);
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
    ::std::shared_ptr<::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::BlockComponentGroupDescription>>
        mBlockComponentsSchema;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BlockComponentFactory() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit BlockComponentFactory(::PackLoadContext const* packLoadContext);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void _buildBlockComponentsSchema();

    LL_PLATVAL_CA(MCAPI, MCNAPI) void _registerLegacyDescriptions(::PackLoadContext const* packLoadContext);

    MCNAPI ::std::unique_ptr<::BlockComponentDescription>
    createDescription(::std::string const& name, ::cereal::ReflectionCtx const& ctx) const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::shared_ptr<
        ::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::BlockComponentGroupDescription>> const&
    getSchema() const;
#endif

#if !defined(LL_PLAT_A)
    MCNAPI ::BlockComponentFactory& operator=(::BlockComponentFactory const&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit BlockComponentFactory(::PackLoadContext const* packLoadContext);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BlockComponentFactory();
    BlockComponentFactory(BlockComponentFactory const&);
#endif

#if defined(LL_PLAT_A)
    BlockComponentFactory();
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    static void addAllComponentUpgrades(::CerealDocumentUpgrader& documentUpgrader, ::cereal::ReflectionCtx const& ctx);

#if defined(LL_PLAT_A)
    MCNAPI static void addComponentMetadata(
        ::cereal::ReflectionCtx&                     ctx,
        ::std::string const&                         componentName,
        ::BlockComponentFactory::ComponentMetadata&& metadata
    );
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) static void registerAllCerealDescriptions(::cereal::ReflectionCtx& ctx);

#if defined(LL_PLAT_A)
    MCNAPI static void registerComponentUpgrade(
        ::CerealDocumentUpgrader&                documentUpgrader,
        ::std::shared_ptr<::CerealSchemaUpgrade> upgrade
    );
#endif

    MCNAPI static ::std::unordered_map<::std::string, ::BlockComponentFactory::ComponentMetadata> const*
    registeredCerealComponents(::cereal::ReflectionCtx const& ctx);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    static ::std::unordered_map<
        ::std::string,
        ::BlockComponentFactory::ComponentMetadata>& setupContextInstanceIfRequired(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::PackLoadContext const* packLoadContext);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
