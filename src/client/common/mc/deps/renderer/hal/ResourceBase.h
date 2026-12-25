#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace mce { class RenderDeviceNull; }
namespace mce { class TextureNull; }
// clang-format on

namespace mce {

template <typename T0>
class ResourceBase : public ::ll::IndirectReturn<ResourceBase<T0>> {
public:
    // ResourceBase inner types define
    using Variant = ::std::variant<T0>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_SC(4, 1), LL_PLATVAL_SC(8, 2)> mUnk227118;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ResourceBase(::mce::ResourceBase<T0> const&);

    ResourceBase(::mce::ResourceBase<T0>&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    ResourceBase();
#endif
    // NOLINTEND
};

template <>
class ResourceBase<::mce::RenderDeviceNull> {
public:
    // ResourceBase<mce::RenderDeviceNull> inner types define
    using Variant = ::std::variant<::mce::RenderDeviceNull>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(64, 72)> mUnk227118;
#if defined(LL_PLAT_C)
    LL_NO_UNIQUE_ADDRESS struct {
    } $zeroSizedEnd;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ResourceBase();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ResourceBase(::mce::ResourceBase<::mce::RenderDeviceNull> const&);

    ResourceBase(::mce::ResourceBase<::mce::RenderDeviceNull>&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ResourceBase();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class ResourceBase<::mce::TextureNull> {
public:
    // ResourceBase<mce::TextureNull> inner types define
    using Variant = ::std::variant<::mce::TextureNull>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_SC(8, 4), LL_PLATVAL_SC(96, 72)> mUnk227118;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ResourceBase(::mce::ResourceBase<::mce::TextureNull> const&);

    ResourceBase(::mce::ResourceBase<::mce::TextureNull>&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ResourceBase();
    // NOLINTEND
};

} // namespace mce
