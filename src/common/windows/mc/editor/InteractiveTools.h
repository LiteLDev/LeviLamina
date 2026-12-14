#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_C)
#include "mc/deps/game_refs/WeakRef.h"
#endif
#include "mc/editor/InteractiveToolError.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_C)
class BlockPos;
namespace Editor { class RelativeVolumeListBlockVolume; }
namespace Editor { struct CoroutineStatus; }
namespace Editor { template <typename T0, typename T1> class Task; }
#endif
namespace Editor::BlockUtils::FloodLevel { struct FloodResult; }
#if defined(LL_PLAT_C)
namespace Editor::Coroutine { class CoroutineTaskContext; }
#endif
namespace Editor::InteractiveTools { struct FloodCommitResult; }
#if defined(LL_PLAT_C)
namespace Editor::InteractiveTools { struct FloodEntry; }
#endif
namespace Editor::InteractiveTools { struct FloodOperationMetadata; }
#if defined(LL_PLAT_C)
namespace Editor::InteractiveTools { struct PreparedVolumeResultStream; }
namespace Editor::InteractiveTools { struct ResultMetadata; }
namespace Editor::Services { class ClientVolumeRenderItem; }
#endif
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace Editor::InteractiveTools {

// functions
// NOLINTBEGIN
MCNAPI void bindExtrudeTypes(::cereal::ReflectionCtx& ctx);

MCNAPI void bindFloodResultTypes(::cereal::ReflectionCtx& ctx);

MCNAPI bool matchesAuthoritativeFloodResult(
    ::Editor::BlockUtils::FloodLevel::FloodResult const& authoritative,
    ::Editor::InteractiveTools::FloodCommitResult const& committed
);

MCNAPI ::Editor::InteractiveTools::InteractiveToolError
validateFloodOperationMetadata(::Editor::InteractiveTools::FloodOperationMetadata const& metadata);

MCNAPI void bindFloodTypes(::cereal::ReflectionCtx& ctx);

MCNAPI void bindTypes(::cereal::ReflectionCtx& ctx);

MCNAPI void bindSmartFillTypes(::cereal::ReflectionCtx& ctx);

#if defined(LL_PLAT_C)
MCNAPI ::Editor::Task<void, ::Editor::CoroutineStatus> prepareFloodEntryResultStream(
    ::Editor::Coroutine::CoroutineTaskContext&                                context,
    ::std::vector<::Editor::InteractiveTools::FloodEntry>                     entries,
    ::Editor::InteractiveTools::ResultMetadata                                metadata,
    ::std::string                                                             resultName,
    ::std::shared_ptr<::Editor::InteractiveTools::PreparedVolumeResultStream> output
);

MCNAPI ::std::function<void(::std::vector<::BlockPos> const&)> makeIncrementalPreviewPublisher(
    ::WeakRef<::Editor::RelativeVolumeListBlockVolume> const&    previewVolume,
    ::WeakRef<::Editor::Services::ClientVolumeRenderItem> const& renderItem,
    ::std::weak_ptr<bool>                                        lifetimeGuard
);

MCNAPI ::Editor::Task<void, ::Editor::CoroutineStatus> prepareVolumeResultStream(
    ::Editor::Coroutine::CoroutineTaskContext&                                context,
    ::Editor::RelativeVolumeListBlockVolume                                   volume,
    ::Editor::InteractiveTools::ResultMetadata                                metadata,
    ::std::string                                                             resultName,
    ::std::shared_ptr<::Editor::InteractiveTools::PreparedVolumeResultStream> output
);

MCNAPI ::std::string_view getErrorCanonicalString(::Editor::InteractiveTools::InteractiveToolError error);
#endif
// NOLINTEND

} // namespace Editor::InteractiveTools
