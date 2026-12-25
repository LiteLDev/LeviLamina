#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/util/AssetType.h"

// auto generated forward declare list
// clang-format off
class BedrockLoadContext;
namespace cereal { class SerializerContext; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes {

template <::SharedTypes::AssetType T0>
struct FileReference {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string mValue;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~FileReference();
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);

    MCNAPI static void referenceFromString(
        ::SharedTypes::FileReference<(::SharedTypes::AssetType)17>& instance,
        ::std::string const&                                        str,
        ::BedrockLoadContext                                        context,
        ::cereal::SerializerContext const&                          serializerContext
    );

    MCNAPI static ::std::string toString(::SharedTypes::FileReference<(::SharedTypes::AssetType)17> const& instance);

    MCNAPI static void referenceFromString(
        ::SharedTypes::FileReference<(::SharedTypes::AssetType)21>& instance,
        ::std::string const&                                        str,
        ::BedrockLoadContext                                        context,
        ::cereal::SerializerContext const&                          serializerContext
    );

    MCNAPI static ::std::string toString(::SharedTypes::FileReference<(::SharedTypes::AssetType)21> const& instance);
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
