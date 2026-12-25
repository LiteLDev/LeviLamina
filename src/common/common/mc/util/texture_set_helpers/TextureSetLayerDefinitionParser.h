#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_S)
#include "mc/deps/core_graphics/TextureSetLayerType.h"
#endif

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
namespace JsonUtil { class EmptyClass; }
namespace JsonUtil { template <typename T0, typename T1> class JsonParseState; }
namespace JsonUtil { template <typename T0, typename T1> class JsonSchemaObjectNode; }
namespace cg { class TextureSetDefinition; }
#endif
// clang-format on

namespace TextureSetHelpers {

class TextureSetLayerDefinitionParser {
public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void _buildTextureSetLayerSchema_v1_16_100(
        ::JsonUtil::JsonSchemaObjectNode<
            ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::cg::TextureSetDefinition>,
            ::cg::TextureSetDefinition>& description
    );

    MCNAPI static void _schemaAddChildColor(
        ::JsonUtil::JsonSchemaObjectNode<
            ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::cg::TextureSetDefinition>,
            ::cg::TextureSetDefinition>& description,
        ::std::string const&             jsonLayerPropertyName,
        ::cg::TextureSetLayerType const& type,
        bool                             ignoreAlpha
    );

    MCNAPI static void _schemaAddChildResourceLocation(
        ::JsonUtil::JsonSchemaObjectNode<
            ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::cg::TextureSetDefinition>,
            ::cg::TextureSetDefinition>& description,
        ::std::string const&             jsonLayerPropertyName,
        ::cg::TextureSetLayerType const& type
    );
#endif
    // NOLINTEND
};

} // namespace TextureSetHelpers
