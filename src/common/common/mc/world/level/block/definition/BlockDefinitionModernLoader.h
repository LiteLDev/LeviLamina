#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/block/definition/block_definition_loader_traits/Loader.h"

// auto generated forward declare list
// clang-format off
class BlockDefinitionGroup;
class PackLoadContext;
#if !defined(LL_PLAT_A)
class SemVersion;
#endif
namespace Core { template <typename T0> class PathBuffer; }
#if !defined(LL_PLAT_A)
namespace SharedTypes::v1_26_60::BlockDefinition { struct BlockDefinitionDocument; }
#endif
namespace cereal { struct ReflectionCtx; }
#if !defined(LL_PLAT_A)
struct BlockDefinition;
#endif
// clang-format on

class BlockDefinitionModernLoader {
public:
    // member variables
    // NOLINTBEGIN
    ::BlockDefinitionLoaderTraits::Loader mLoader;
    bool                                  mUpcomingCreatorFeaturesEnabled;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BlockDefinitionModernLoader(
        ::gsl::not_null<::BlockDefinitionGroup*>,
        ::gsl::not_null<::Core::PathBuffer<::std::string> const*>,
        ::std::string const&,
        ::gsl::not_null<::PackLoadContext*>,
        ::cereal::ReflectionCtx const&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BlockDefinitionModernLoader();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::BlockDefinition blockDefinitionDocumentToBlockDefinitionTransformer(
        ::cereal::ReflectionCtx const&                                      ctx,
        ::SharedTypes::v1_26_60::BlockDefinition::BlockDefinitionDocument&& source,
        ::SemVersion                                                        originalJsonVersion
    );
#endif
    // NOLINTEND
};
