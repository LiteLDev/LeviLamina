#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Color.h"
#include "mc/deps/core/math/ColorChannel.h"
#include "mc/deps/core_graphics/ImageDescription.h"
#include "mc/deps/core_graphics/TextureSetLayerType.h"

// auto generated forward declare list
// clang-format off
namespace cg { class TextureSetDefinition; }
// clang-format on

namespace cg {

class TextureSetImageDescription {
public:
    // TextureSetImageDescription inner types declare
    // clang-format off
    class LayerInfoVar;
    // clang-format on

    // TextureSetImageDescription inner types define
    using LayerInfoVarList = ::std::vector<::cg::TextureSetImageDescription::LayerInfoVar>;

#if !defined(LL_PLAT_A)
    using LayerInfoVarListIterator = ::std::_Vector_const_iterator<
        ::std::_Vector_val<::std::_Simple_types<::cg::TextureSetImageDescription::LayerInfoVar>>>;
#endif
#if defined(LL_PLAT_A)
    using LayerInfoVarListIterator = ::std::__wrap_iter<::cg::TextureSetImageDescription::LayerInfoVar const*>;
#endif

    class LayerInfoVar {
    public:
        // LayerInfoVar inner types define
        using Var = ::std::variant<::cg::ImageDescription, ::ColorChannel, ::mce::Color>;

    public:
        // member variables
        // NOLINTBEGIN
        ::cg::TextureSetLayerType                                            mLayerType;
        ::std::variant<::cg::ImageDescription, ::ColorChannel, ::mce::Color> mData;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI bool isColor() const;

        MCNAPI bool isColorChannel() const;

        MCNAPI bool isImage() const;

        MCNAPI ::cg::TextureSetImageDescription::LayerInfoVar&
        operator=(::cg::TextureSetImageDescription::LayerInfoVar const& var);
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        LayerInfoVar(
            ::cg::TextureSetLayerType const&,
            ::std::variant<::cg::ImageDescription, ::ColorChannel, ::mce::Color>
        );
#endif

#if defined(LL_PLAT_A)
        LayerInfoVar(
            ::cg::TextureSetLayerType const&,
            ::std::variant<::cg::ImageDescription, ::ColorChannel, ::mce::Color> const
        );
#endif

#if !defined(LL_PLAT_A)
        ::cg::TextureSetImageDescription::LayerInfoVar&
        operator=(::cg::TextureSetImageDescription::LayerInfoVar const& var) = default;
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        LayerInfoVar();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::cg::TextureSetImageDescription::LayerInfoVar> mLayerInfo;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI TextureSetImageDescription();
#endif

#if defined(LL_PLAT_C)
    MCNAPI explicit TextureSetImageDescription(::gsl::not_null<::cg::TextureSetDefinition const*> textureSet);
#endif

#if defined(LL_PLAT_A)
    MCNAPI explicit TextureSetImageDescription(::gsl::not_null<::cg::TextureSetDefinition const*> const textureSet);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI explicit TextureSetImageDescription(::cg::ImageDescription const& imageDesc);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::__wrap_iter<::cg::TextureSetImageDescription::LayerInfoVar const*> const begin() const;

    MCNAPI ::std::__wrap_iter<::cg::TextureSetImageDescription::LayerInfoVar const*> const end() const;

    MCNAPI uint64 const getLayerCount() const;

    MCNAPI ::cg::TextureSetImageDescription::LayerInfoVar const*
    tryGetLayerInfo(::cg::TextureSetLayerType const& layerType) const;
#endif

#if defined(LL_PLAT_C)
    MCNAPI ~TextureSetImageDescription();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    TextureSetImageDescription() = default;
#endif

#if defined(LL_PLAT_S)
    explicit TextureSetImageDescription(::gsl::not_null<::cg::TextureSetDefinition const*> textureSet);

    explicit TextureSetImageDescription(::cg::ImageDescription const& imageDesc);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(::gsl::not_null<::cg::TextureSetDefinition const*> textureSet);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::gsl::not_null<::cg::TextureSetDefinition const*> const textureSet);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(::cg::ImageDescription const& imageDesc);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace cg
