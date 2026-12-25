#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/resource_processing/category/SharedSlicesTraits.h"

// auto generated forward declare list
// clang-format off
class BedrockLoadContext;
class BlockDefinitionGroup;
class PackLoadContext;
class SemVersion;
class SemVersionConstant;
namespace BlockDefinitionLoaderTraits { struct ValidatingMergedTraits; }
namespace BlockDefinitionValidate { struct ValidateContext; }
namespace Core { template <typename T0> class PathBuffer; }
namespace ItemLoaderTraits { struct MergedTraits; }
namespace JsonComponentGlueUtils { struct ActorLoaderTraits; }
namespace JsonComponentGlueUtils { struct CustomUpgradeData; }
#if !defined(LL_PLAT_A)
namespace Puv { class Logger; }
namespace SharedTypes::Beta { struct ActorDocument; }
namespace SharedTypes::Beta { struct ItemDocument; }
namespace SharedTypes::Beta::AtomicClientEntity { struct AtomicClientEntityDocument; }
namespace SharedTypes::v1_20_80 { struct ParticleEffectData; }
namespace SharedTypes::v1_21_100 { struct CameraDocument; }
namespace SharedTypes::v1_21_110 { struct VoxelShapeDocument; }
namespace SharedTypes::v1_21_30 { struct TradeTableData; }
namespace SharedTypes::v1_26_0 { struct CameraSplineFile; }
namespace SharedTypes::v1_26_40::Poi { struct TagDocument; }
namespace SharedTypes::v1_26_40::Poi { struct TypeDocument; }
namespace SharedTypes::v1_26_50 { struct CraftingCatalogDocument; }
namespace SharedTypes::v1_26_50 { struct ItemDocument; }
namespace SharedTypes::v1_26_60 { struct ActorDocument; }
namespace SharedTypes::v1_26_60::BlockDefinition { struct BlockDefinitionDocument; }
namespace SharedTypes::v1_26_60::Sound { struct ServerSoundDefinitionDocument; }
#endif
namespace cereal { struct ReflectionCtx; }
struct AtomicClientEntityTraits;
struct PackLoadInfo;
struct ServerSoundDefinitionLoaderTraits;
// clang-format on

namespace Bedrock::Resources {

template <typename T0>
class CategoryLoader {};

template <>
class CategoryLoader<::AtomicClientEntityTraits> {
public:
    // CategoryLoader<AtomicClientEntityTraits> inner types define
#if !defined(LL_PLAT_A)
    using BetaCallback = ::std::function<
        void(::SharedTypes::Beta::AtomicClientEntity::AtomicClientEntityDocument const&, ::Puv::Logger&)>;

    using BetaResultType = ::SharedTypes::Beta::AtomicClientEntity::AtomicClientEntityDocument;

    using Callback = ::std::function<
        void(::SharedTypes::Beta::AtomicClientEntity::AtomicClientEntityDocument const&, ::Puv::Logger&)>;
#endif

    using CustomParseData = ::BedrockLoadContext;

    using CustomUpgradeData = ::std::nullptr_t;

    using CustomValidateData = ::std::nullptr_t;

    using LegacyStorageType = ::std::tuple<>;

#if !defined(LL_PLAT_A)
    using ResultType = ::SharedTypes::Beta::AtomicClientEntity::AtomicClientEntityDocument;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(264, 240)> mUnkf05162;
    ::ll::UntypedStorage<8, 8>                                          mUnkda7241;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI CategoryLoader(
        ::cereal::ReflectionCtx const& ctx,
        ::BedrockLoadContext           customParseData,
        ::std::nullptr_t               customUpgradeData
    );
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ~CategoryLoader();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CategoryLoader(::Bedrock::Resources::CategoryLoader<::AtomicClientEntityTraits> const&);

    CategoryLoader(::Bedrock::Resources::CategoryLoader<::AtomicClientEntityTraits>&&);

    explicit CategoryLoader(::cereal::ReflectionCtx const&);

#if !defined(LL_PLAT_C)
    CategoryLoader(
        ::cereal::ReflectionCtx const& ctx,
        ::BedrockLoadContext           customParseData,
        ::std::nullptr_t               customUpgradeData
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CategoryLoader();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static ::SemVersionConstant const& currGameVers();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(
        ::cereal::ReflectionCtx const& ctx,
        ::BedrockLoadContext           customParseData,
        ::std::nullptr_t               customUpgradeData
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

template <>
class CategoryLoader<::Bedrock::Resources::SharedSlicesTraits<(::Bedrock::Resources::ResourceCategory)10>> {
public:
    // CategoryLoader<Bedrock::Resources::SharedSlicesTraits<10>> inner types define
#if !defined(LL_PLAT_A)
    using BetaCallback = ::std::function<void(::SharedTypes::v1_26_50::CraftingCatalogDocument const&, ::Puv::Logger&)>;

    using BetaResultType = ::SharedTypes::v1_26_50::CraftingCatalogDocument;

    using Callback = ::std::function<void(::SharedTypes::v1_26_50::CraftingCatalogDocument const&, ::Puv::Logger&)>;
#endif

    using CustomParseData = ::BedrockLoadContext;

    using CustomUpgradeData = ::std::nullptr_t;

    using CustomValidateData = ::std::nullptr_t;

    using LegacyStorageType = ::std::tuple<>;

#if !defined(LL_PLAT_A)
    using ResultType = ::SharedTypes::v1_26_50::CraftingCatalogDocument;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(264, 240)> mUnkf05162;
    ::ll::UntypedStorage<8, 8>                                          mUnkda7241;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI CategoryLoader(
        ::cereal::ReflectionCtx const& ctx,
        ::BedrockLoadContext           customParseData,
        ::std::nullptr_t               customUpgradeData
    );

    MCNAPI ~CategoryLoader();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CategoryLoader(
        ::Bedrock::Resources::CategoryLoader<
            ::Bedrock::Resources::SharedSlicesTraits<(::Bedrock::Resources::ResourceCategory)10>> const&
    );

    CategoryLoader(
        ::Bedrock::Resources::CategoryLoader<
            ::Bedrock::Resources::SharedSlicesTraits<(::Bedrock::Resources::ResourceCategory)10>>&&
    );

    explicit CategoryLoader(::cereal::ReflectionCtx const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CategoryLoader();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::SemVersionConstant const& currGameVers();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::cereal::ReflectionCtx const& ctx,
        ::BedrockLoadContext           customParseData,
        ::std::nullptr_t               customUpgradeData
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class CategoryLoader<::Bedrock::Resources::SharedSlicesTraits<(::Bedrock::Resources::ResourceCategory)11>> {
public:
    // CategoryLoader<Bedrock::Resources::SharedSlicesTraits<11>> inner types define
#if !defined(LL_PLAT_A)
    using BetaCallback =
        ::std::function<void(::SharedTypes::v1_26_60::BlockDefinition::BlockDefinitionDocument const&, ::Puv::Logger&)>;

    using BetaResultType = ::SharedTypes::v1_26_60::BlockDefinition::BlockDefinitionDocument;

    using Callback =
        ::std::function<void(::SharedTypes::v1_26_60::BlockDefinition::BlockDefinitionDocument const&, ::Puv::Logger&)>;
#endif

    using CustomParseData = ::BedrockLoadContext;

    using CustomUpgradeData = ::std::nullptr_t;

    using CustomValidateData = ::std::nullptr_t;

    using LegacyStorageType = ::std::tuple<>;

#if !defined(LL_PLAT_A)
    using ResultType = ::SharedTypes::v1_26_60::BlockDefinition::BlockDefinitionDocument;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(264, 240)> mUnkf05162;
    ::ll::UntypedStorage<8, 8>                                          mUnkda7241;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CategoryLoader(
        ::Bedrock::Resources::CategoryLoader<
            ::Bedrock::Resources::SharedSlicesTraits<(::Bedrock::Resources::ResourceCategory)11>> const&
    );

    CategoryLoader(
        ::Bedrock::Resources::CategoryLoader<
            ::Bedrock::Resources::SharedSlicesTraits<(::Bedrock::Resources::ResourceCategory)11>>&&
    );

    explicit CategoryLoader(::cereal::ReflectionCtx const&);

    CategoryLoader(::cereal::ReflectionCtx const&, ::BedrockLoadContext, ::std::nullptr_t);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CategoryLoader();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    MCNAPI static ::SemVersionConstant const& currGameVers();
#endif
    // NOLINTEND
};

template <>
class CategoryLoader<::Bedrock::Resources::SharedSlicesTraits<(::Bedrock::Resources::ResourceCategory)1>> {
public:
    // CategoryLoader<Bedrock::Resources::SharedSlicesTraits<1>> inner types define
#if !defined(LL_PLAT_A)
    using BetaCallback = ::std::function<void(::SharedTypes::v1_20_80::ParticleEffectData const&, ::Puv::Logger&)>;

    using BetaResultType = ::SharedTypes::v1_20_80::ParticleEffectData;

    using Callback = ::std::function<void(::SharedTypes::v1_20_80::ParticleEffectData const&, ::Puv::Logger&)>;
#endif

    using CustomParseData = ::BedrockLoadContext;

    using CustomUpgradeData = ::std::nullptr_t;

    using CustomValidateData = ::std::nullptr_t;

    using LegacyStorageType = ::std::tuple<>;

#if !defined(LL_PLAT_A)
    using ResultType = ::SharedTypes::v1_20_80::ParticleEffectData;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(264, 240)> mUnkf05162;
    ::ll::UntypedStorage<8, 8>                                          mUnkda7241;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    MCNAPI ~CategoryLoader();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CategoryLoader(
        ::Bedrock::Resources::CategoryLoader<
            ::Bedrock::Resources::SharedSlicesTraits<(::Bedrock::Resources::ResourceCategory)1>> const&
    );

    CategoryLoader(
        ::Bedrock::Resources::CategoryLoader<
            ::Bedrock::Resources::SharedSlicesTraits<(::Bedrock::Resources::ResourceCategory)1>>&&
    );

    explicit CategoryLoader(::cereal::ReflectionCtx const&);

    CategoryLoader(::cereal::ReflectionCtx const&, ::BedrockLoadContext, ::std::nullptr_t);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CategoryLoader();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    MCNAPI static ::SemVersionConstant const& currGameVers();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

template <>
class CategoryLoader<::Bedrock::Resources::SharedSlicesTraits<(::Bedrock::Resources::ResourceCategory)2>> {
public:
    // CategoryLoader<Bedrock::Resources::SharedSlicesTraits<2>> inner types define
#if !defined(LL_PLAT_A)
    using BetaCallback = ::std::function<void(::SharedTypes::v1_21_100::CameraDocument const&, ::Puv::Logger&)>;

    using BetaResultType = ::SharedTypes::v1_21_100::CameraDocument;

    using Callback = ::std::function<void(::SharedTypes::v1_21_100::CameraDocument const&, ::Puv::Logger&)>;
#endif

    using CustomParseData = ::std::nullptr_t;

    using CustomUpgradeData = ::std::nullptr_t;

    using CustomValidateData = ::std::nullptr_t;

    using LegacyStorageType = ::std::tuple<>;

#if !defined(LL_PLAT_A)
    using ResultType = ::SharedTypes::v1_21_100::CameraDocument;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(264, 240)> mUnkf05162;
    ::ll::UntypedStorage<8, 8>                                          mUnkda7241;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI CategoryLoader(
        ::cereal::ReflectionCtx const& ctx,
        ::std::nullptr_t               customParseData,
        ::std::nullptr_t               customUpgradeData
    );
#endif

    MCNAPI ~CategoryLoader();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CategoryLoader(
        ::Bedrock::Resources::CategoryLoader<
            ::Bedrock::Resources::SharedSlicesTraits<(::Bedrock::Resources::ResourceCategory)2>> const&
    );

    CategoryLoader(
        ::Bedrock::Resources::CategoryLoader<
            ::Bedrock::Resources::SharedSlicesTraits<(::Bedrock::Resources::ResourceCategory)2>>&&
    );

    explicit CategoryLoader(::cereal::ReflectionCtx const&);

#if defined(LL_PLAT_S)
    CategoryLoader(
        ::cereal::ReflectionCtx const& ctx,
        ::std::nullptr_t               customParseData,
        ::std::nullptr_t               customUpgradeData
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CategoryLoader();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::SemVersionConstant const& currGameVers();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(
        ::cereal::ReflectionCtx const& ctx,
        ::std::nullptr_t               customParseData,
        ::std::nullptr_t               customUpgradeData
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class CategoryLoader<::Bedrock::Resources::SharedSlicesTraits<(::Bedrock::Resources::ResourceCategory)3>> {
public:
    // CategoryLoader<Bedrock::Resources::SharedSlicesTraits<3>> inner types define
#if !defined(LL_PLAT_A)
    using BetaCallback = ::std::function<void(::SharedTypes::v1_21_110::VoxelShapeDocument const&, ::Puv::Logger&)>;

    using BetaResultType = ::SharedTypes::v1_21_110::VoxelShapeDocument;

    using Callback = ::std::function<void(::SharedTypes::v1_21_110::VoxelShapeDocument const&, ::Puv::Logger&)>;
#endif

    using CustomParseData = ::std::nullptr_t;

    using CustomUpgradeData = ::std::nullptr_t;

    using CustomValidateData = ::std::nullptr_t;

    using LegacyStorageType = ::std::tuple<>;

#if !defined(LL_PLAT_A)
    using ResultType = ::SharedTypes::v1_21_110::VoxelShapeDocument;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(264, 240)> mUnkf05162;
    ::ll::UntypedStorage<8, 8>                                          mUnkda7241;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI CategoryLoader(
        ::cereal::ReflectionCtx const& ctx,
        ::std::nullptr_t               customParseData,
        ::std::nullptr_t               customUpgradeData
    );

    MCNAPI ~CategoryLoader();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CategoryLoader(
        ::Bedrock::Resources::CategoryLoader<
            ::Bedrock::Resources::SharedSlicesTraits<(::Bedrock::Resources::ResourceCategory)3>> const&
    );

    CategoryLoader(
        ::Bedrock::Resources::CategoryLoader<
            ::Bedrock::Resources::SharedSlicesTraits<(::Bedrock::Resources::ResourceCategory)3>>&&
    );

    explicit CategoryLoader(::cereal::ReflectionCtx const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CategoryLoader();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::SemVersionConstant const& currGameVers();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::cereal::ReflectionCtx const& ctx,
        ::std::nullptr_t               customParseData,
        ::std::nullptr_t               customUpgradeData
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class CategoryLoader<::Bedrock::Resources::SharedSlicesTraits<(::Bedrock::Resources::ResourceCategory)4>> {
public:
    // CategoryLoader<Bedrock::Resources::SharedSlicesTraits<4>> inner types define
#if !defined(LL_PLAT_A)
    using BetaCallback = ::std::function<void(::SharedTypes::v1_21_30::TradeTableData const&, ::Puv::Logger&)>;

    using BetaResultType = ::SharedTypes::v1_21_30::TradeTableData;

    using Callback = ::std::function<void(::SharedTypes::v1_21_30::TradeTableData const&, ::Puv::Logger&)>;
#endif

    using CustomParseData = ::BedrockLoadContext;

    using CustomUpgradeData = ::std::nullptr_t;

    using CustomValidateData = ::std::nullptr_t;

    using LegacyStorageType = ::std::tuple<>;

#if !defined(LL_PLAT_A)
    using ResultType = ::SharedTypes::v1_21_30::TradeTableData;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(264, 240)> mUnkf05162;
    ::ll::UntypedStorage<8, 8>                                          mUnkda7241;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    MCNAPI ~CategoryLoader();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CategoryLoader(
        ::Bedrock::Resources::CategoryLoader<
            ::Bedrock::Resources::SharedSlicesTraits<(::Bedrock::Resources::ResourceCategory)4>> const&
    );

    CategoryLoader(
        ::Bedrock::Resources::CategoryLoader<
            ::Bedrock::Resources::SharedSlicesTraits<(::Bedrock::Resources::ResourceCategory)4>>&&
    );

    explicit CategoryLoader(::cereal::ReflectionCtx const&);

    CategoryLoader(::cereal::ReflectionCtx const&, ::BedrockLoadContext, ::std::nullptr_t);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CategoryLoader();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    MCNAPI static ::SemVersionConstant const& currGameVers();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

template <>
class CategoryLoader<::Bedrock::Resources::SharedSlicesTraits<(::Bedrock::Resources::ResourceCategory)5>> {
public:
    // CategoryLoader<Bedrock::Resources::SharedSlicesTraits<5>> inner types define
#if !defined(LL_PLAT_A)
    using BetaCallback = ::std::function<void(::SharedTypes::v1_26_0::CameraSplineFile const&, ::Puv::Logger&)>;

    using BetaResultType = ::SharedTypes::v1_26_0::CameraSplineFile;

    using Callback = ::std::function<void(::SharedTypes::v1_26_0::CameraSplineFile const&, ::Puv::Logger&)>;
#endif

    using CustomParseData = ::std::nullptr_t;

    using CustomUpgradeData = ::std::nullptr_t;

    using CustomValidateData = ::std::nullptr_t;

    using LegacyStorageType = ::std::tuple<>;

#if !defined(LL_PLAT_A)
    using ResultType = ::SharedTypes::v1_26_0::CameraSplineFile;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(264, 240)> mUnkf05162;
    ::ll::UntypedStorage<8, 8>                                          mUnkda7241;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI CategoryLoader(
        ::cereal::ReflectionCtx const& ctx,
        ::std::nullptr_t               customParseData,
        ::std::nullptr_t               customUpgradeData
    );

    MCNAPI ~CategoryLoader();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CategoryLoader(
        ::Bedrock::Resources::CategoryLoader<
            ::Bedrock::Resources::SharedSlicesTraits<(::Bedrock::Resources::ResourceCategory)5>> const&
    );

    CategoryLoader(
        ::Bedrock::Resources::CategoryLoader<
            ::Bedrock::Resources::SharedSlicesTraits<(::Bedrock::Resources::ResourceCategory)5>>&&
    );

    explicit CategoryLoader(::cereal::ReflectionCtx const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CategoryLoader();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::SemVersionConstant const& currGameVers();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::cereal::ReflectionCtx const& ctx,
        ::std::nullptr_t               customParseData,
        ::std::nullptr_t               customUpgradeData
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class CategoryLoader<::Bedrock::Resources::SharedSlicesTraits<(::Bedrock::Resources::ResourceCategory)7>> {
public:
    // CategoryLoader<Bedrock::Resources::SharedSlicesTraits<7>> inner types define
#if !defined(LL_PLAT_A)
    using BetaCallback = ::std::function<void(::SharedTypes::v1_26_50::ItemDocument const&, ::Puv::Logger&)>;

    using BetaResultType = ::SharedTypes::v1_26_50::ItemDocument;

    using Callback = ::std::function<void(::SharedTypes::v1_26_50::ItemDocument const&, ::Puv::Logger&)>;
#endif

    using CustomParseData = ::BedrockLoadContext;

    using CustomUpgradeData = ::std::nullptr_t;

    using CustomValidateData = ::std::nullptr_t;

    using LegacyStorageType = ::std::tuple<>;

#if !defined(LL_PLAT_A)
    using ResultType = ::SharedTypes::v1_26_50::ItemDocument;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(264, 240)> mUnkf05162;
    ::ll::UntypedStorage<8, 8>                                          mUnkda7241;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    MCNAPI ~CategoryLoader();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CategoryLoader(
        ::Bedrock::Resources::CategoryLoader<
            ::Bedrock::Resources::SharedSlicesTraits<(::Bedrock::Resources::ResourceCategory)7>> const&
    );

    CategoryLoader(
        ::Bedrock::Resources::CategoryLoader<
            ::Bedrock::Resources::SharedSlicesTraits<(::Bedrock::Resources::ResourceCategory)7>>&&
    );

    explicit CategoryLoader(::cereal::ReflectionCtx const&);

    CategoryLoader(::cereal::ReflectionCtx const&, ::BedrockLoadContext, ::std::nullptr_t);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CategoryLoader();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    MCNAPI static ::SemVersionConstant const& currGameVers();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

template <>
class CategoryLoader<::Bedrock::Resources::SharedSlicesTraits<(::Bedrock::Resources::ResourceCategory)8>> {
public:
    // CategoryLoader<Bedrock::Resources::SharedSlicesTraits<8>> inner types define
#if !defined(LL_PLAT_A)
    using BetaCallback = ::std::function<void(::SharedTypes::v1_26_40::Poi::TypeDocument const&, ::Puv::Logger&)>;

    using BetaResultType = ::SharedTypes::v1_26_40::Poi::TypeDocument;

    using Callback = ::std::function<void(::SharedTypes::v1_26_40::Poi::TypeDocument const&, ::Puv::Logger&)>;
#endif

    using CustomParseData = ::std::nullptr_t;

    using CustomUpgradeData = ::std::nullptr_t;

    using CustomValidateData = ::std::nullptr_t;

    using LegacyStorageType = ::std::tuple<>;

#if !defined(LL_PLAT_A)
    using ResultType = ::SharedTypes::v1_26_40::Poi::TypeDocument;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(264, 240)> mUnkf05162;
    ::ll::UntypedStorage<8, 8>                                          mUnkda7241;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI CategoryLoader(
        ::cereal::ReflectionCtx const& ctx,
        ::std::nullptr_t               customParseData,
        ::std::nullptr_t               customUpgradeData
    );

    MCNAPI ~CategoryLoader();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CategoryLoader(
        ::Bedrock::Resources::CategoryLoader<
            ::Bedrock::Resources::SharedSlicesTraits<(::Bedrock::Resources::ResourceCategory)8>> const&
    );

    CategoryLoader(
        ::Bedrock::Resources::CategoryLoader<
            ::Bedrock::Resources::SharedSlicesTraits<(::Bedrock::Resources::ResourceCategory)8>>&&
    );

    explicit CategoryLoader(::cereal::ReflectionCtx const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CategoryLoader();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::SemVersionConstant const& currGameVers();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::cereal::ReflectionCtx const& ctx,
        ::std::nullptr_t               customParseData,
        ::std::nullptr_t               customUpgradeData
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class CategoryLoader<::Bedrock::Resources::SharedSlicesTraits<(::Bedrock::Resources::ResourceCategory)9>> {
public:
    // CategoryLoader<Bedrock::Resources::SharedSlicesTraits<9>> inner types define
#if !defined(LL_PLAT_A)
    using BetaCallback = ::std::function<void(::SharedTypes::v1_26_40::Poi::TagDocument const&, ::Puv::Logger&)>;

    using BetaResultType = ::SharedTypes::v1_26_40::Poi::TagDocument;

    using Callback = ::std::function<void(::SharedTypes::v1_26_40::Poi::TagDocument const&, ::Puv::Logger&)>;
#endif

    using CustomParseData = ::std::nullptr_t;

    using CustomUpgradeData = ::std::nullptr_t;

    using CustomValidateData = ::std::nullptr_t;

    using LegacyStorageType = ::std::tuple<>;

#if !defined(LL_PLAT_A)
    using ResultType = ::SharedTypes::v1_26_40::Poi::TagDocument;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(264, 240)> mUnkf05162;
    ::ll::UntypedStorage<8, 8>                                          mUnkda7241;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI CategoryLoader(
        ::cereal::ReflectionCtx const& ctx,
        ::std::nullptr_t               customParseData,
        ::std::nullptr_t               customUpgradeData
    );

    MCNAPI ~CategoryLoader();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CategoryLoader(
        ::Bedrock::Resources::CategoryLoader<
            ::Bedrock::Resources::SharedSlicesTraits<(::Bedrock::Resources::ResourceCategory)9>> const&
    );

    CategoryLoader(
        ::Bedrock::Resources::CategoryLoader<
            ::Bedrock::Resources::SharedSlicesTraits<(::Bedrock::Resources::ResourceCategory)9>>&&
    );

    explicit CategoryLoader(::cereal::ReflectionCtx const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CategoryLoader();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::SemVersionConstant const& currGameVers();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::cereal::ReflectionCtx const& ctx,
        ::std::nullptr_t               customParseData,
        ::std::nullptr_t               customUpgradeData
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class CategoryLoader<::BlockDefinitionLoaderTraits::ValidatingMergedTraits> {
public:
    // CategoryLoader<BlockDefinitionLoaderTraits::ValidatingMergedTraits> inner types define
#if !defined(LL_PLAT_A)
    using BetaCallback =
        ::std::function<void(::SharedTypes::v1_26_60::BlockDefinition::BlockDefinitionDocument const&, ::Puv::Logger&)>;

    using BetaResultType = ::SharedTypes::v1_26_60::BlockDefinition::BlockDefinitionDocument;

    using Callback =
        ::std::function<void(::SharedTypes::v1_26_60::BlockDefinition::BlockDefinitionDocument const&, ::Puv::Logger&)>;
#endif

    using CustomParseData = ::BedrockLoadContext;

    using CustomUpgradeData = ::std::nullptr_t;

    using CustomValidateData = ::BlockDefinitionValidate::ValidateContext;

    using LegacyStorageType = ::std::
        tuple<::BlockDefinitionGroup*, ::Core::PathBuffer<::std::string> const*, ::std::string, ::PackLoadContext*>;

#if !defined(LL_PLAT_A)
    using ResultType = ::SharedTypes::v1_26_60::BlockDefinition::BlockDefinitionDocument;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(264, 240)> mUnkf05162;
    ::ll::UntypedStorage<8, 8>                                          mUnkda7241;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~CategoryLoader();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CategoryLoader(::Bedrock::Resources::CategoryLoader<::BlockDefinitionLoaderTraits::ValidatingMergedTraits> const&);

    CategoryLoader(::Bedrock::Resources::CategoryLoader<::BlockDefinitionLoaderTraits::ValidatingMergedTraits>&&);

    explicit CategoryLoader(::cereal::ReflectionCtx const&);

    CategoryLoader(::cereal::ReflectionCtx const&, ::BedrockLoadContext, ::std::nullptr_t);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CategoryLoader();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::SemVersionConstant const& currGameVers();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

template <>
class CategoryLoader<::ItemLoaderTraits::MergedTraits> {
public:
    // CategoryLoader<ItemLoaderTraits::MergedTraits> inner types define
#if !defined(LL_PLAT_A)
    using BetaCallback = ::std::function<void(::SharedTypes::Beta::ItemDocument const&, ::Puv::Logger&)>;

    using BetaResultType = ::SharedTypes::Beta::ItemDocument;

    using Callback = ::std::function<void(::SharedTypes::v1_26_50::ItemDocument const&, ::Puv::Logger&)>;
#endif

    using CustomParseData = ::BedrockLoadContext;

    using CustomUpgradeData = ::std::nullptr_t;

    using CustomValidateData = ::std::nullptr_t;

    using LegacyStorageType = ::std::
        tuple<bool, ::SemVersion, ::BedrockLoadContext const*, ::PackLoadInfo const*, ::cereal::ReflectionCtx const*>;

#if !defined(LL_PLAT_A)
    using ResultType = ::SharedTypes::v1_26_50::ItemDocument;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(264, 240)> mUnkf05162;
    ::ll::UntypedStorage<8, 8>                                          mUnkda7241;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void setCustomParseData(::BedrockLoadContext customData);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CategoryLoader(::Bedrock::Resources::CategoryLoader<::ItemLoaderTraits::MergedTraits> const&);

    CategoryLoader(::Bedrock::Resources::CategoryLoader<::ItemLoaderTraits::MergedTraits>&&);

    explicit CategoryLoader(::cereal::ReflectionCtx const&);

    CategoryLoader(::cereal::ReflectionCtx const&, ::BedrockLoadContext, ::std::nullptr_t);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CategoryLoader();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::SemVersionConstant const& currGameVers();
    // NOLINTEND
};

template <>
class CategoryLoader<::JsonComponentGlueUtils::ActorLoaderTraits> {
public:
    // CategoryLoader<JsonComponentGlueUtils::ActorLoaderTraits> inner types define
#if !defined(LL_PLAT_A)
    using BetaCallback = ::std::function<void(::SharedTypes::Beta::ActorDocument const&, ::Puv::Logger&)>;

    using BetaResultType = ::SharedTypes::Beta::ActorDocument;

    using Callback = ::std::function<void(::SharedTypes::v1_26_60::ActorDocument const&, ::Puv::Logger&)>;
#endif

    using CustomParseData = ::BedrockLoadContext;

    using CustomUpgradeData = ::JsonComponentGlueUtils::CustomUpgradeData;

    using CustomValidateData = ::std::nullptr_t;

    using LegacyStorageType = ::std::tuple<>;

#if !defined(LL_PLAT_A)
    using ResultType = ::SharedTypes::v1_26_60::ActorDocument;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(264, 240)> mUnkf05162;
    ::ll::UntypedStorage<8, 8>                                          mUnkda7241;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI CategoryLoader(
        ::cereal::ReflectionCtx const&              ctx,
        ::BedrockLoadContext                        customParseData,
        ::JsonComponentGlueUtils::CustomUpgradeData customUpgradeData
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void setCustomParseData(::BedrockLoadContext customData);

    MCNAPI void setCustomUpgradeData(::JsonComponentGlueUtils::CustomUpgradeData customData);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CategoryLoader(::Bedrock::Resources::CategoryLoader<::JsonComponentGlueUtils::ActorLoaderTraits> const&);

    CategoryLoader(::Bedrock::Resources::CategoryLoader<::JsonComponentGlueUtils::ActorLoaderTraits>&&);

    explicit CategoryLoader(::cereal::ReflectionCtx const&);

#if defined(LL_PLAT_A)
    CategoryLoader(
        ::cereal::ReflectionCtx const&              ctx,
        ::BedrockLoadContext                        customParseData,
        ::JsonComponentGlueUtils::CustomUpgradeData customUpgradeData
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CategoryLoader();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::SemVersionConstant const& currGameVers();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::cereal::ReflectionCtx const&              ctx,
        ::BedrockLoadContext                        customParseData,
        ::JsonComponentGlueUtils::CustomUpgradeData customUpgradeData
    );
#endif
    // NOLINTEND
};

template <>
class CategoryLoader<::ServerSoundDefinitionLoaderTraits> {
public:
    // CategoryLoader<ServerSoundDefinitionLoaderTraits> inner types define
#if !defined(LL_PLAT_A)
    using BetaCallback =
        ::std::function<void(::SharedTypes::v1_26_60::Sound::ServerSoundDefinitionDocument const&, ::Puv::Logger&)>;

    using BetaResultType = ::SharedTypes::v1_26_60::Sound::ServerSoundDefinitionDocument;

    using Callback =
        ::std::function<void(::SharedTypes::v1_26_60::Sound::ServerSoundDefinitionDocument const&, ::Puv::Logger&)>;
#endif

    using CustomParseData = ::BedrockLoadContext;

    using CustomUpgradeData = ::std::nullptr_t;

    using CustomValidateData = ::std::nullptr_t;

    using LegacyStorageType = ::std::tuple<>;

#if !defined(LL_PLAT_A)
    using ResultType = ::SharedTypes::v1_26_60::Sound::ServerSoundDefinitionDocument;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(264, 240)> mUnkf05162;
    ::ll::UntypedStorage<8, 8>                                          mUnkda7241;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CategoryLoader(::Bedrock::Resources::CategoryLoader<::ServerSoundDefinitionLoaderTraits> const&);

    CategoryLoader(::Bedrock::Resources::CategoryLoader<::ServerSoundDefinitionLoaderTraits>&&);

    explicit CategoryLoader(::cereal::ReflectionCtx const&);

    CategoryLoader(::cereal::ReflectionCtx const&, ::BedrockLoadContext, ::std::nullptr_t);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CategoryLoader();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::SemVersionConstant const& currGameVers();
    // NOLINTEND
};

} // namespace Bedrock::Resources
