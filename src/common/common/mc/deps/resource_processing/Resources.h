#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_S)
#include "mc/deps/cereal/ContextArea.h"
#endif
#if !defined(LL_PLAT_A)
#include "mc/deps/resource_processing/category/ResourceCategory.h"
#endif
#if defined(LL_PLAT_A)
#include "mc/resources/WorldLoadPerformanceIoCacheState.h"
#include "mc/resources/WorldLoadPerformanceResult.h"
#endif

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_S)
namespace Bedrock { template <typename T0, typename T1> class Result; }
namespace Bedrock::Resources { class LoaderRegistry; }
namespace Puv { class Logger; }
#endif
namespace SharedTypes::v1_26_20::BlockDefinition { struct CollisionBoxComponent; }
namespace SharedTypes::v1_26_60::BlockDefinition { struct CollisionBoxComponent; }
// clang-format on

namespace Bedrock::Resources {

// functions
// NOLINTBEGIN
#if defined(LL_PLAT_S)
MCNAPI ::Bedrock::Result<::std::string, ::Puv::Logger> tryBinaryTransform(
    ::gsl::span<uchar const>                    data,
    ::Bedrock::Resources::LoaderRegistry const& loaders,
    ::cereal::ContextArea                       area
);
#endif

#if !defined(LL_PLAT_A)
MCNAPI ::Bedrock::Resources::ResourceCategory categoryFromName(::std::string_view name);
#endif

MCNAPI void upgradeCollisionBox(
    ::SharedTypes::v1_26_20::BlockDefinition::CollisionBoxComponent const& previous,
    ::SharedTypes::v1_26_60::BlockDefinition::CollisionBoxComponent&       current
);

#if defined(LL_PLAT_A)
MCNAPI char const* toString(::Bedrock::Resources::WorldLoadPerformanceIoCacheState state);

MCNAPI char const* toString(::Bedrock::Resources::WorldLoadPerformanceResult result);
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
#if defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::std::string_view const[4]> ARCHIVABLE_NON_JSON_EXTENSIONS();
#endif
// NOLINTEND

} // namespace Bedrock::Resources
