#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Color.h"
#include "mc/deps/core/math/ColorChannel.h"
#include "mc/deps/core/resource/ResourceLocationPair.h"
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/deps/core_graphics/TextureSetLayerType.h"

namespace cg {

class TextureSetLayerDefinition : public ::Bedrock::EnableNonOwnerReferences {
public:
    // TextureSetLayerDefinition inner types define
    using TextureSetLayerInfoVariant = ::std::variant<::ResourceLocationPair, ::ColorChannel, ::mce::Color>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::variant<::ResourceLocationPair, ::ColorChannel, ::mce::Color> mData;
    ::cg::TextureSetLayerType                                            mLayerType;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    virtual ~TextureSetLayerDefinition() /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual ~TextureSetLayerDefinition() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI TextureSetLayerDefinition(
        ::cg::TextureSetLayerType const&                                            type,
        ::std::variant<::ResourceLocationPair, ::ColorChannel, ::mce::Color> const& var
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void _setValue(::std::variant<::ResourceLocationPair, ::ColorChannel, ::mce::Color> const& var);

    MCNAPI ::cg::TextureSetLayerType const& getLayerType() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::std::optional<::std::string> hasValidationError() const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool isColor() const;

    MCNAPI bool isColorChannel() const;

    MCNAPI bool isResourceLocation() const;

    MCNAPI bool isUniform() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    TextureSetLayerDefinition() = default;

#if defined(LL_PLAT_S)
    TextureSetLayerDefinition(
        ::cg::TextureSetLayerType const&                                            type,
        ::std::variant<::ResourceLocationPair, ::ColorChannel, ::mce::Color> const& var
    );
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(
        ::cg::TextureSetLayerType const&                                            type,
        ::std::variant<::ResourceLocationPair, ::ColorChannel, ::mce::Color> const& var
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace cg
