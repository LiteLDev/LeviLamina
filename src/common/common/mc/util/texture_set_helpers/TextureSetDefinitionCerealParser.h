#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
class BedrockLoadContext;
#endif
class MinEngineVersion;
namespace Bedrock::Resources { template <typename T0> class CategoryLoader; }
#if !defined(LL_PLAT_A)
namespace SharedTypes { struct Color255RGB; }
#endif
namespace SharedTypes { struct Color255RGBA; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace TextureSetHelpers {

class TextureSetDefinitionCerealParser : public ::Bedrock::EnableNonOwnerReferences {
public:
    // TextureSetDefinitionCerealParser inner types declare
    // clang-format off
    struct TextureSetParametersV0;
    struct TextureSetTraits;
    // clang-format on

    // TextureSetDefinitionCerealParser inner types define
    using CategoryLoaderType =
        ::Bedrock::Resources::CategoryLoader<::TextureSetHelpers::TextureSetDefinitionCerealParser::TextureSetTraits>;

    using TextureSetParametersSrc = ::TextureSetHelpers::TextureSetDefinitionCerealParser::TextureSetParametersV0;

    struct TextureSetParametersV0 {
    public:
        // TextureSetParametersV0 inner types define
        using ColorRGBAOrTexture = ::std::variant<::SharedTypes::Color255RGBA, ::std::string>;

#if !defined(LL_PLAT_A)
        using ColorRGBOrTexture = ::std::variant<::SharedTypes::Color255RGB, ::std::string>;
#endif

    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnk11db3d;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnkff202e;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnkceae4f;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 40)> mUnk5b9f72;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 40)> mUnkc32e17;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        TextureSetParametersV0& operator=(TextureSetParametersV0 const&);
        TextureSetParametersV0();
#endif
        // NOLINTEND
    };

    struct TextureSetTraits {
    public:
        // TextureSetTraits inner types define
#if !defined(LL_PLAT_A)
        using CustomParseData = ::BedrockLoadContext;

        using Slices = ::std::tuple<::TextureSetHelpers::TextureSetDefinitionCerealParser::TextureSetParametersV0>;
#endif
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(272, 256)> mUnkb5eb04;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    TextureSetDefinitionCerealParser(::cereal::ReflectionCtx&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TextureSetDefinitionCerealParser& operator=(TextureSetDefinitionCerealParser const&);
    TextureSetDefinitionCerealParser();
    // NOLINTEND
};

} // namespace TextureSetHelpers
