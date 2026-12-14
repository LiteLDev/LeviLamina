#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/deps/cereal/schema/dynamic/DynamicValue.h"
#endif

// auto generated forward declare list
// clang-format off
namespace Bedrock::DDUI::PathUtility { struct PathQueryError; }
#if !defined(LL_PLAT_A)
namespace cereal { class DynamicValue; }
#endif
// clang-format on

namespace Bedrock::DDUI::PathUtility {

// functions
// NOLINTBEGIN
MCAPI ::std::optional<::std::variant<double, bool, ::std::string>>
convertToPrimitive(::cereal::DynamicValue const& obj);

MCNAPI ::nonstd::
    expected<::std::vector<::std::variant<::std::string, uint>>, ::Bedrock::DDUI::PathUtility::PathQueryError>
    parsePath(::std::string const& wholePath);

MCNAPI ::std::string rebuildPath(
    ::std::string const&                                      datastore,
    ::std::string const&                                      property,
    ::std::vector<::std::variant<::std::string, uint>> const& tokens,
    ::std::optional<uint>                                     maxTokenIndex
);

MCAPI ::std::optional<::cereal::DynamicValue> stringToDynamicValue(::std::string const& s);

#if defined(LL_PLAT_A)
MCNAPI ::std::string getFullPropertyPath(::std::string const& property, ::std::string const& path);

MCNAPI char const* getTypeString(::cereal::DynamicValue::Type const& type);
#endif
// NOLINTEND

} // namespace Bedrock::DDUI::PathUtility
