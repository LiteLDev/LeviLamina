#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/render_dragon/resources/ResourcePointer.h"

// auto generated forward declare list
// clang-format off
namespace dragon { class ResolvedTextureResource; }
namespace mce { class Texture; }
// clang-format on

namespace mce {

template <typename T0>
class ClientResourcePointer {};

template <>
class ClientResourcePointer<
    ::std::variant<::std::monostate, ::mce::Texture, ::mce::ClientResourcePointer<::dragon::ResolvedTextureResource>>>
: public ::mce::ResourcePointer<
      ::std::
          variant<::std::monostate, ::mce::Texture, ::mce::ClientResourcePointer<::dragon::ResolvedTextureResource>>> {
public:
    // ClientResourcePointer<std::variant<std::monostate, mce::Texture,
    // mce::ClientResourcePointer<dragon::ResolvedTextureResource>>> inner types define
#if defined(LL_PLAT_C)
    using InternalResourcePointerType = ::mce::ResourcePointer<
        ::std::
            variant<::std::monostate, ::mce::Texture, ::mce::ClientResourcePointer<::dragon::ResolvedTextureResource>>>;

    using can_be_unwrapped = ::std::integral_constant<bool, 0>;
#endif

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ClientResourcePointer() = default;

    ClientResourcePointer(
        ::mce::ClientResourcePointer<::std::variant<
            ::std::monostate,
            ::mce::Texture,
            ::mce::ClientResourcePointer<::dragon::ResolvedTextureResource>>> const&
    );

    ClientResourcePointer(
        ::mce::ClientResourcePointer<::std::variant<
            ::std::monostate,
            ::mce::Texture,
            ::mce::ClientResourcePointer<::dragon::ResolvedTextureResource>>>&& inner
    );

    ~ClientResourcePointer() = default;
    // NOLINTEND
};

} // namespace mce
