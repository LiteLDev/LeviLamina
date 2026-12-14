#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class BlockSource;
class Dimension;
class EcsEventDispatcher;
class EntityContext;
class EntityRegistry;
#if !defined(LL_PLAT_A)
class ICustomBiomeSource;
namespace Editor { class Hotbar; }
namespace Editor { class HotbarCollectionBase; }
namespace Editor { class HotbarElementBase; }
namespace Editor { class IReplicatedObjectBase; }
namespace Editor { class ProjectRegion; }
namespace Editor { class ThumbnailFileBytes; }
namespace Editor::Annotations { class AnnotationInstance; }
namespace Editor::Annotations { class AnnotationMetadata; }
namespace Editor::Cursor { class ServerCursor; }
namespace Editor::Prefabs { class PrefabDBPrefabInstance; }
namespace Editor::Prefabs { class PrefabDBTemplate; }
namespace Editor::Prefabs { class PrefabDBTemplateStructureRef; }
namespace Editor::ScriptModule { class ScriptProjectRegionManagerService; }
namespace Editor::Services { class MinimapItem; }
namespace Editor::Services { class PersistenceGroup; }
namespace Editor::Services { class PersistenceItem; }
#endif
// clang-format on

template <typename T0>
class EnableGetWeakRef {};

template <>
class EnableGetWeakRef<::BlockSource> {};

template <>
class EnableGetWeakRef<::Dimension> {};

template <>
class EnableGetWeakRef<::EcsEventDispatcher> {};

#if !defined(LL_PLAT_A)
template <>
class EnableGetWeakRef<::Editor::Annotations::AnnotationInstance> {};
#endif

#if !defined(LL_PLAT_A)
template <>
class EnableGetWeakRef<::Editor::Annotations::AnnotationMetadata> {};
#endif

#if !defined(LL_PLAT_A)
template <>
class EnableGetWeakRef<::Editor::Cursor::ServerCursor> {};
#endif

#if !defined(LL_PLAT_A)
template <>
class EnableGetWeakRef<::Editor::Hotbar> {};
#endif

#if !defined(LL_PLAT_A)
template <>
class EnableGetWeakRef<::Editor::HotbarCollectionBase> {};
#endif

#if !defined(LL_PLAT_A)
template <>
class EnableGetWeakRef<::Editor::HotbarElementBase> {};
#endif

#if !defined(LL_PLAT_A)
template <>
class EnableGetWeakRef<::Editor::IReplicatedObjectBase> {};
#endif

#if !defined(LL_PLAT_A)
template <>
class EnableGetWeakRef<::Editor::Prefabs::PrefabDBPrefabInstance> {};
#endif

#if !defined(LL_PLAT_A)
template <>
class EnableGetWeakRef<::Editor::Prefabs::PrefabDBTemplate> {};
#endif

#if !defined(LL_PLAT_A)
template <>
class EnableGetWeakRef<::Editor::Prefabs::PrefabDBTemplateStructureRef> {};
#endif

#if !defined(LL_PLAT_A)
template <>
class EnableGetWeakRef<::Editor::ProjectRegion> {};
#endif

#if !defined(LL_PLAT_A)
template <>
class EnableGetWeakRef<::Editor::ScriptModule::ScriptProjectRegionManagerService> {};
#endif

#if !defined(LL_PLAT_A)
template <>
class EnableGetWeakRef<::Editor::Services::MinimapItem> {};
#endif

#if !defined(LL_PLAT_A)
template <>
class EnableGetWeakRef<::Editor::Services::PersistenceGroup> {};
#endif

#if !defined(LL_PLAT_A)
template <>
class EnableGetWeakRef<::Editor::Services::PersistenceItem> {};
#endif

#if !defined(LL_PLAT_A)
template <>
class EnableGetWeakRef<::Editor::ThumbnailFileBytes> {};
#endif

template <>
class EnableGetWeakRef<::EntityContext> {};

template <>
class EnableGetWeakRef<::EntityRegistry> {};

#if !defined(LL_PLAT_A)
template <>
class EnableGetWeakRef<::ICustomBiomeSource> {};
#endif
