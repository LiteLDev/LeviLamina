#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace Editor::Network {

// functions
// NOLINTBEGIN
MCNAPI void bindAnnotationPayloadTypes(::cereal::ReflectionCtx& ctx);

MCNAPI void bindHotbarCollectionPayloadTypes(::cereal::ReflectionCtx& ctx);

MCNAPI void bindRestartServicePayloadTypes(::cereal::ReflectionCtx& ctx);

MCNAPI void bindPrefabDBPayloadTypes(::cereal::ReflectionCtx& ctx);

MCNAPI void bindEditorRealmPayloadTypes(::cereal::ReflectionCtx& ctx);

MCNAPI void bindRpcPayloadTypes(::cereal::ReflectionCtx& ctx);

MCNAPI void bindClipboardPayloadTypes(::cereal::ReflectionCtx& ctx);

MCNAPI void bindDataTransferPayloadTypes(::cereal::ReflectionCtx& ctx);

MCNAPI void bindGuidePlanePayloadTypes(::cereal::ReflectionCtx& ctx);

MCNAPI void bindMeshServicePayloadTypes(::cereal::ReflectionCtx& ctx);

MCNAPI void bindNativeBrushServicePayloadTypes(::cereal::ReflectionCtx& ctx);

MCNAPI void bindPersistenceServicePayloadTypes(::cereal::ReflectionCtx& ctx);

MCNAPI void bindPayloadTypes(::cereal::ReflectionCtx& ctx);

MCNAPI void bindStructurePayloadTypes(::cereal::ReflectionCtx& ctx);

MCNAPI void bindStructureDataCachePayloadTypes(::cereal::ReflectionCtx& ctx);

MCNAPI void bindThumbnailCachePayloadTypes(::cereal::ReflectionCtx& ctx);
// NOLINTEND

} // namespace Editor::Network
