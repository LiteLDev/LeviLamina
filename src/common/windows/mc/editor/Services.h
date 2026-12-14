#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_C)
#include "mc/deps/core/utility/NonOwnerPointer.h"
#endif
#include "mc/editor/JigsawJsonType.h"

// auto generated forward declare list
// clang-format off
class HashedString;
#if defined(LL_PLAT_C)
class IClientInstance;
#endif
class JigsawEditorData;
#if defined(LL_PLAT_C)
namespace Gameface { class IResourceHandler; }
namespace OreUI { struct RegisterResourceHandlersArguments; }
#endif
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace Editor::Services {

// functions
// NOLINTBEGIN
MCNAPI void bindDataTransferTypes(::cereal::ReflectionCtx& ctx);

#if defined(LL_PLAT_C)
MCNAPI ::std::function<
    ::std::unique_ptr<::Gameface::IResourceHandler>(::OreUI::RegisterResourceHandlersArguments const&)>
createEditorClientMinimapResourceHandlerFactory(::Bedrock::NotNullNonOwnerPtr<::IClientInstance> primaryClient);
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
MCNAPI ::std::map<::Editor::Services::JigsawJsonType, ::std::string const> const& FILE_SUB_PATHS();

MCNAPI ::std::string_view const& GROUP_MANIFEST();

MCNAPI ::HashedString const& TRANSACTION_CONTEXT_TAG();

MCNAPI ::JigsawEditorData& defaultData();

#if defined(LL_PLAT_C)
MCNAPI ::std::string const& GROUP_BLOCK_PALETTE();

MCNAPI ::std::string const& GROUP_ITEM_ACTIVE_BLOCK_PALETTE_ID();

MCNAPI ::std::string const& GROUP_ITEM_BLOCK_PALETTE();

MCNAPI ::std::string const& GROUP_ITEM_SELECTED_PALETTE_ITEM_INDEX();
#endif
// NOLINTEND

} // namespace Editor::Services
