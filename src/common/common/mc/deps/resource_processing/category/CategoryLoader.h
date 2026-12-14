#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class BedrockLoadContext;
class BlockDefinitionGroup;
class PackLoadContext;
class SemVersion;
#if defined(LL_PLAT_A)
class SemVersionConstant;
#endif
namespace BlockDefinitionLoaderTraits { struct ValidatingMergedTraits; }
namespace BlockDefinitionValidate { struct ValidateContext; }
namespace Core { template <typename T0> class PathBuffer; }
namespace ItemLoaderTraits { struct MergedTraits; }
#if !defined(LL_PLAT_A)
namespace Puv { class Logger; }
namespace SharedTypes::Beta { struct ItemDocument; }
namespace SharedTypes::v1_26_50 { struct ItemDocument; }
namespace SharedTypes::v1_26_60::BlockDefinition { struct BlockDefinitionDocument; }
#endif
namespace cereal { struct ReflectionCtx; }
struct PackLoadInfo;
// clang-format on

namespace Bedrock::Resources {

template <typename T0>
class CategoryLoader {};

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
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(264, 240)> mUnk82d7c7;
    ::ll::UntypedStorage<8, 8>                                          mUnkbfc432;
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
#if defined(LL_PLAT_A)
    MCNAPI static ::SemVersionConstant const& currGameVers();
#endif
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
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(264, 240)> mUnkd04989;
    ::ll::UntypedStorage<8, 8>                                          mUnk5ca3a1;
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
#if defined(LL_PLAT_A)
    MCNAPI static ::SemVersionConstant const& currGameVers();
#endif
    // NOLINTEND
};

} // namespace Bedrock::Resources
