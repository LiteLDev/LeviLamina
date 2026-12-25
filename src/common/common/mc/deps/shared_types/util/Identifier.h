#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/util/AssetType.h"

// auto generated forward declare list
// clang-format off
class BedrockLoadContext;
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes {

template <::SharedTypes::AssetType T0>
struct Identifier {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string mValue;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~Identifier();
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);

    MCNAPI static void identifierFromString(
        ::SharedTypes::Identifier<(::SharedTypes::AssetType)10>& instance,
        ::std::string const&                                     str,
        ::BedrockLoadContext                                     context
    );

    MCNAPI static ::std::string toString(::SharedTypes::Identifier<(::SharedTypes::AssetType)10> const& instance);

    MCNAPI static void identifierFromString(
        ::SharedTypes::Identifier<(::SharedTypes::AssetType)5>& instance,
        ::std::string const&                                    str,
        ::BedrockLoadContext                                    context
    );

    MCNAPI static ::std::string toString(::SharedTypes::Identifier<(::SharedTypes::AssetType)5> const& instance);

    MCNAPI static void identifierFromString(
        ::SharedTypes::Identifier<(::SharedTypes::AssetType)7>& instance,
        ::std::string const&                                    str,
        ::BedrockLoadContext                                    context
    );

    MCNAPI static ::std::string toString(::SharedTypes::Identifier<(::SharedTypes::AssetType)7> const& instance);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace SharedTypes
