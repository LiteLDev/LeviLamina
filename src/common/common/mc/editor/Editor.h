#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/common/editor/WorldType.h"
#endif

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
class CompoundTag;
namespace Bedrock { template <typename T0, typename T1> class Result; }
#endif
#if defined(LL_PLAT_C)
namespace Editor { struct LocalizationEntry; }
#endif
#if !defined(LL_PLAT_A)
namespace cereal { struct ReflectionCtx; }
#endif
// clang-format on

namespace Editor {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI ::Bedrock::Result<::std::string> compoundTagToString(::CompoundTag const& tag);

MCNAPI void bindHotbarCollectionSnapshotTypes(::cereal::ReflectionCtx& ctx);

MCNAPI ::std::unordered_set<uint64> _getFilteredBlockSet();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::std::string getLocalizedString(::std::variant<::std::string, ::Editor::LocalizationEntry> const& locale);

MCNAPI ::Bedrock::Result<::CompoundTag> compoundTagFromString(::std::string_view data);

MCNAPI ::std::string convertChatFormattingToEditorMarkup(::std::string_view text);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::Editor::WorldType
getEditorWorldType(::std::optional<bool> optIsEditorWorld, ::std::optional<bool> optIsEditorTestWorld);

MCNAPI bool isEditorTestWorld(::Editor::WorldType const t);

MCNAPI bool isEditorWorld(::Editor::WorldType const t);
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI ::std::string_view const& EDITOR_PACK_CAPABILITY();
#endif
// NOLINTEND

} // namespace Editor
