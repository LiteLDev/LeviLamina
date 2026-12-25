#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"

// auto generated forward declare list
// clang-format off
class BedrockLoadContext;
#if !defined(LL_PLAT_A)
namespace SharedTypes::Brain { template <typename T0> struct MemoryVariantConverter; }
#endif
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_21_130::Brain {

template <typename T0>
struct MemoryIdentifierDefinition {
public:
    // MemoryIdentifierDefinition inner types define
#if !defined(LL_PLAT_A)
    using ConversionType = ::SharedTypes::Brain::MemoryVariantConverter<T0>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::HashedString mValue;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~MemoryIdentifierDefinition();
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);

    MCNAPI static void fromString(
        ::SharedTypes::v1_21_130::Brain::MemoryIdentifierDefinition<T0>& instance,
        ::std::string const&                                             str,
        ::BedrockLoadContext                                             context
    );

    MCNAPI static ::std::string
    toString(::SharedTypes::v1_21_130::Brain::MemoryIdentifierDefinition<T0> const& instance);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace SharedTypes::v1_21_130::Brain
