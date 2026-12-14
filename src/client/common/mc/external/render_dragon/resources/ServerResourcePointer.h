#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/render_dragon/resources/ResourcePointer.h"

// auto generated forward declare list
// clang-format off
namespace dragon { class ResolvedTextureResource; }
namespace mce { class Texture; }
#if defined(LL_PLAT_C)
namespace mce { struct AssertResourceServiceErrorHandler; }
#endif
namespace mce { template <typename T0> class ClientResourcePointer; }
#if defined(LL_PLAT_C)
namespace mce { template <typename T0> struct ResourceServiceDebugTraits; }
#endif
// clang-format on

namespace mce {

template <typename T0>
class ServerResourcePointer {};

template <>
class ServerResourcePointer<
    ::std::variant<::std::monostate, ::mce::Texture, ::mce::ClientResourcePointer<::dragon::ResolvedTextureResource>>>
: public ::mce::ResourcePointer<
      ::std::
          variant<::std::monostate, ::mce::Texture, ::mce::ClientResourcePointer<::dragon::ResolvedTextureResource>>> {
public:
    // ServerResourcePointer<std::variant<std::monostate, mce::Texture,
    // mce::ClientResourcePointer<dragon::ResolvedTextureResource>>> inner types define
#if defined(LL_PLAT_C)
    using DebugTraits = ::mce::ResourceServiceDebugTraits<
        ::std::
            variant<::std::monostate, ::mce::Texture, ::mce::ClientResourcePointer<::dragon::ResolvedTextureResource>>>;
#endif

    using InternalResourcePointerType = ::mce::ResourcePointer<
        ::std::
            variant<::std::monostate, ::mce::Texture, ::mce::ClientResourcePointer<::dragon::ResolvedTextureResource>>>;

#if defined(LL_PLAT_C)
    using ServerPointerErrorHandlerT = ::mce::AssertResourceServiceErrorHandler;

    using can_be_unwrapped = ::std::integral_constant<bool, 1>;
#endif

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ServerResourcePointer() = default;

    explicit ServerResourcePointer(
        ::mce::ResourcePointer<::std::variant<
            ::std::monostate,
            ::mce::Texture,
            ::mce::ClientResourcePointer<::dragon::ResolvedTextureResource>>> const&
    );

    explicit ServerResourcePointer(
        ::mce::ResourcePointer<::std::variant<
            ::std::monostate,
            ::mce::Texture,
            ::mce::ClientResourcePointer<::dragon::ResolvedTextureResource>>>&&
    );

    ~ServerResourcePointer() = default;
    // NOLINTEND
};

} // namespace mce
