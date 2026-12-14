#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/checked_resource_service/ValidityCheckType.h"

// auto generated forward declare list
// clang-format off
namespace dragon { class ResolvedTextureResource; }
namespace mce { class Texture; }
namespace mce { template <typename T0> class ClientResourcePointer; }
namespace mce { template <typename T0> struct ResourceBlockTemplate; }
#if defined(LL_PLAT_C)
namespace mce { template <typename T0> struct ResourcePointerHelper; }
namespace mce { template <typename T0> struct ResourceServiceInternalDataTraits; }
#endif
// clang-format on

namespace mce {

template <typename T0>
class ResourcePointer {};

template <>
class ResourcePointer<
    ::std::variant<::std::monostate, ::mce::Texture, ::mce::ClientResourcePointer<::dragon::ResolvedTextureResource>>> {
public:
    // ResourcePointer<std::variant<std::monostate, mce::Texture,
    // mce::ClientResourcePointer<dragon::ResolvedTextureResource>>> inner types define
#if defined(LL_PLAT_C)
    using RSInternalTraits = ::mce::ResourceServiceInternalDataTraits<
        ::std::
            variant<::std::monostate, ::mce::Texture, ::mce::ClientResourcePointer<::dragon::ResolvedTextureResource>>>;
#endif

    using Resource = ::std::
        variant<::std::monostate, ::mce::Texture, ::mce::ClientResourcePointer<::dragon::ResolvedTextureResource>>;

#if defined(LL_PLAT_C)
    using ResourceBlock = ::mce::ResourceBlockTemplate<
        ::std::
            variant<::std::monostate, ::mce::Texture, ::mce::ClientResourcePointer<::dragon::ResolvedTextureResource>>>;
#endif

    using ResourceBlockPtr = ::std::shared_ptr<::mce::ResourceBlockTemplate<::std::variant<
        ::std::monostate,
        ::mce::Texture,
        ::mce::ClientResourcePointer<::dragon::ResolvedTextureResource>>>>;

#if defined(LL_PLAT_C)
    using ResourcePointerHelper =
        ::mce::ResourcePointerHelper<::std::shared_ptr<::mce::ResourceBlockTemplate<::std::variant<
            ::std::monostate,
            ::mce::Texture,
            ::mce::ClientResourcePointer<::dragon::ResolvedTextureResource>>>>>;

    using can_be_unwrapped = ::std::integral_constant<bool, 1>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkf1422d;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ResourcePointer();

#if defined(LL_PLAT_C)
    MCNAPI bool isValid(::mce::ValidityCheckType validityCheckType) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool isValid(::mce::ValidityCheckType const validityCheckType) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ResourcePointer() = default;

    ResourcePointer(
        ::mce::ResourcePointer<::std::variant<
            ::std::monostate,
            ::mce::Texture,
            ::mce::ClientResourcePointer<::dragon::ResolvedTextureResource>>> const&
    );

    ResourcePointer(
        ::mce::ResourcePointer<::std::variant<
            ::std::monostate,
            ::mce::Texture,
            ::mce::ClientResourcePointer<::dragon::ResolvedTextureResource>>>&&
    );

    explicit ResourcePointer(
        ::std::shared_ptr<::mce::ResourceBlockTemplate<::std::variant<
            ::std::monostate,
            ::mce::Texture,
            ::mce::ClientResourcePointer<::dragon::ResolvedTextureResource>>>> const&
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace mce
