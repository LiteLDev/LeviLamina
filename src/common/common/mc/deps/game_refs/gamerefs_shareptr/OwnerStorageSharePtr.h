#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class BiomeComponentFactory;
class ContainerRegistry;
class DensityFunctionRegistry;
class EntitySystemsManager;
#if !defined(LL_PLAT_A)
class ICustomBiomeSource;
#endif
class ILevelRandom;
class SurfaceBuilderRegistry;
class TickTimeManagerServer;
class UniqueIDManager;
class WeatherManager;
namespace Audio { class OnlineAudioStream; }
#if !defined(LL_PLAT_A)
namespace Editor { class Hotbar; }
namespace Editor { class HotbarCollectionBase; }
namespace Editor { class HotbarElementBase; }
namespace Editor { class IReplicatedObjectBase; }
namespace Editor { class ProjectRegion; }
namespace Editor::Annotations { class AnnotationInstance; }
namespace Editor::Annotations { class AnnotationMetadata; }
namespace Editor::Cursor { class ServerCursor; }
namespace Editor::Cursor { struct Ray; }
namespace Editor::Prefabs { class PrefabDBPrefabInstance; }
namespace Editor::Prefabs { class PrefabDBTemplate; }
namespace Editor::Prefabs { class PrefabDBTemplateStructureRef; }
namespace Editor::Services { class MinimapItem; }
namespace Editor::Services { class PersistenceGroup; }
namespace Editor::Services { class PersistenceItem; }
namespace Editor::Transactions { class PendingTransaction; }
#endif
namespace cereal { struct ReflectionCtx; }
// clang-format on

template <typename T0>
class OwnerStorageSharePtr {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkb984c7;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~OwnerStorageSharePtr();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    OwnerStorageSharePtr() = default;

    OwnerStorageSharePtr(::OwnerStorageSharePtr<T0> const&);

    OwnerStorageSharePtr(::OwnerStorageSharePtr<T0>&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class OwnerStorageSharePtr<::Audio::OnlineAudioStream> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkb984c7;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ~OwnerStorageSharePtr();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    OwnerStorageSharePtr() = default;

    OwnerStorageSharePtr(::OwnerStorageSharePtr<::Audio::OnlineAudioStream> const&);

    OwnerStorageSharePtr(::OwnerStorageSharePtr<::Audio::OnlineAudioStream>&&);

#if defined(LL_PLAT_S)
    ~OwnerStorageSharePtr() = default;
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

template <>
class OwnerStorageSharePtr<::BiomeComponentFactory> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkb984c7;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    OwnerStorageSharePtr() = default;

    OwnerStorageSharePtr(::OwnerStorageSharePtr<::BiomeComponentFactory> const&);

    OwnerStorageSharePtr(::OwnerStorageSharePtr<::BiomeComponentFactory>&&);

    ~OwnerStorageSharePtr() = default;
    // NOLINTEND
};

template <>
class OwnerStorageSharePtr<::ContainerRegistry> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkb984c7;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    OwnerStorageSharePtr() = default;

    OwnerStorageSharePtr(::OwnerStorageSharePtr<::ContainerRegistry> const&);

    OwnerStorageSharePtr(::OwnerStorageSharePtr<::ContainerRegistry>&&);

    ~OwnerStorageSharePtr() = default;
    // NOLINTEND
};

template <>
class OwnerStorageSharePtr<::DensityFunctionRegistry> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkb984c7;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    OwnerStorageSharePtr() = default;

    OwnerStorageSharePtr(::OwnerStorageSharePtr<::DensityFunctionRegistry> const&);

    OwnerStorageSharePtr(::OwnerStorageSharePtr<::DensityFunctionRegistry>&&);

    ~OwnerStorageSharePtr() = default;
    // NOLINTEND
};

#if !defined(LL_PLAT_A)
template <>
class OwnerStorageSharePtr<::Editor::Annotations::AnnotationInstance> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkb984c7;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~OwnerStorageSharePtr();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    OwnerStorageSharePtr() = default;

    OwnerStorageSharePtr(::OwnerStorageSharePtr<::Editor::Annotations::AnnotationInstance> const&);

    OwnerStorageSharePtr(::OwnerStorageSharePtr<::Editor::Annotations::AnnotationInstance>&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class OwnerStorageSharePtr<::Editor::Annotations::AnnotationMetadata> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkb984c7;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~OwnerStorageSharePtr();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    OwnerStorageSharePtr() = default;

    OwnerStorageSharePtr(::OwnerStorageSharePtr<::Editor::Annotations::AnnotationMetadata> const&);

    OwnerStorageSharePtr(::OwnerStorageSharePtr<::Editor::Annotations::AnnotationMetadata>&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class OwnerStorageSharePtr<::Editor::Cursor::ServerCursor> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkb984c7;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    OwnerStorageSharePtr() = default;

    OwnerStorageSharePtr(::OwnerStorageSharePtr<::Editor::Cursor::ServerCursor> const&);

    OwnerStorageSharePtr(::OwnerStorageSharePtr<::Editor::Cursor::ServerCursor>&&);

    ~OwnerStorageSharePtr() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class OwnerStorageSharePtr<::Editor::Hotbar> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkb984c7;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    OwnerStorageSharePtr() = default;

    OwnerStorageSharePtr(::OwnerStorageSharePtr<::Editor::Hotbar> const&);

    OwnerStorageSharePtr(::OwnerStorageSharePtr<::Editor::Hotbar>&&);

    ~OwnerStorageSharePtr() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class OwnerStorageSharePtr<::Editor::HotbarCollectionBase> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkb984c7;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    OwnerStorageSharePtr() = default;

    OwnerStorageSharePtr(::OwnerStorageSharePtr<::Editor::HotbarCollectionBase> const&);

    OwnerStorageSharePtr(::OwnerStorageSharePtr<::Editor::HotbarCollectionBase>&&);

    ~OwnerStorageSharePtr() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class OwnerStorageSharePtr<::Editor::HotbarElementBase> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkb984c7;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    OwnerStorageSharePtr() = default;

    OwnerStorageSharePtr(::OwnerStorageSharePtr<::Editor::HotbarElementBase> const&);

    OwnerStorageSharePtr(::OwnerStorageSharePtr<::Editor::HotbarElementBase>&&);

    ~OwnerStorageSharePtr() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class OwnerStorageSharePtr<::Editor::IReplicatedObjectBase> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkb984c7;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~OwnerStorageSharePtr();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    OwnerStorageSharePtr() = default;

    OwnerStorageSharePtr(::OwnerStorageSharePtr<::Editor::IReplicatedObjectBase> const&);

    OwnerStorageSharePtr(::OwnerStorageSharePtr<::Editor::IReplicatedObjectBase>&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class OwnerStorageSharePtr<::Editor::Prefabs::PrefabDBPrefabInstance> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkb984c7;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~OwnerStorageSharePtr();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    OwnerStorageSharePtr() = default;

    OwnerStorageSharePtr(::OwnerStorageSharePtr<::Editor::Prefabs::PrefabDBPrefabInstance> const&);

    OwnerStorageSharePtr(::OwnerStorageSharePtr<::Editor::Prefabs::PrefabDBPrefabInstance>&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class OwnerStorageSharePtr<::Editor::Prefabs::PrefabDBTemplate> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkb984c7;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~OwnerStorageSharePtr();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    OwnerStorageSharePtr() = default;

    OwnerStorageSharePtr(::OwnerStorageSharePtr<::Editor::Prefabs::PrefabDBTemplate> const&);

    OwnerStorageSharePtr(::OwnerStorageSharePtr<::Editor::Prefabs::PrefabDBTemplate>&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class OwnerStorageSharePtr<::Editor::Prefabs::PrefabDBTemplateStructureRef> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkb984c7;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~OwnerStorageSharePtr();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    OwnerStorageSharePtr() = default;

    OwnerStorageSharePtr(::OwnerStorageSharePtr<::Editor::Prefabs::PrefabDBTemplateStructureRef> const&);

    OwnerStorageSharePtr(::OwnerStorageSharePtr<::Editor::Prefabs::PrefabDBTemplateStructureRef>&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class OwnerStorageSharePtr<::Editor::ProjectRegion> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkb984c7;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~OwnerStorageSharePtr();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    OwnerStorageSharePtr() = default;

    OwnerStorageSharePtr(::OwnerStorageSharePtr<::Editor::ProjectRegion> const&);

    OwnerStorageSharePtr(::OwnerStorageSharePtr<::Editor::ProjectRegion>&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class OwnerStorageSharePtr<::Editor::Services::MinimapItem> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkb984c7;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~OwnerStorageSharePtr();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    OwnerStorageSharePtr() = default;

    OwnerStorageSharePtr(::OwnerStorageSharePtr<::Editor::Services::MinimapItem> const&);

    OwnerStorageSharePtr(::OwnerStorageSharePtr<::Editor::Services::MinimapItem>&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class OwnerStorageSharePtr<::Editor::Services::PersistenceGroup> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkb984c7;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~OwnerStorageSharePtr();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    OwnerStorageSharePtr() = default;

    OwnerStorageSharePtr(::OwnerStorageSharePtr<::Editor::Services::PersistenceGroup> const&);

    OwnerStorageSharePtr(::OwnerStorageSharePtr<::Editor::Services::PersistenceGroup>&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class OwnerStorageSharePtr<::Editor::Services::PersistenceItem> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkb984c7;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~OwnerStorageSharePtr();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    OwnerStorageSharePtr() = default;

    OwnerStorageSharePtr(::OwnerStorageSharePtr<::Editor::Services::PersistenceItem> const&);

    OwnerStorageSharePtr(::OwnerStorageSharePtr<::Editor::Services::PersistenceItem>&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class OwnerStorageSharePtr<::Editor::Transactions::PendingTransaction> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkb984c7;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~OwnerStorageSharePtr();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    OwnerStorageSharePtr() = default;

    OwnerStorageSharePtr(::OwnerStorageSharePtr<::Editor::Transactions::PendingTransaction> const&);

    OwnerStorageSharePtr(::OwnerStorageSharePtr<::Editor::Transactions::PendingTransaction>&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
#endif

template <>
class OwnerStorageSharePtr<::EntitySystemsManager> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkb984c7;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    OwnerStorageSharePtr() = default;

    OwnerStorageSharePtr(::OwnerStorageSharePtr<::EntitySystemsManager> const&);

    OwnerStorageSharePtr(::OwnerStorageSharePtr<::EntitySystemsManager>&&);

    ~OwnerStorageSharePtr() = default;
    // NOLINTEND
};

#if !defined(LL_PLAT_A)
template <>
class OwnerStorageSharePtr<::ICustomBiomeSource> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkb984c7;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    OwnerStorageSharePtr() = default;

    OwnerStorageSharePtr(::OwnerStorageSharePtr<::ICustomBiomeSource> const&);

    OwnerStorageSharePtr(::OwnerStorageSharePtr<::ICustomBiomeSource>&&);

    ~OwnerStorageSharePtr() = default;
    // NOLINTEND
};
#endif

template <>
class OwnerStorageSharePtr<::ILevelRandom> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkb984c7;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    OwnerStorageSharePtr() = default;

    OwnerStorageSharePtr(::OwnerStorageSharePtr<::ILevelRandom> const&);

    OwnerStorageSharePtr(::OwnerStorageSharePtr<::ILevelRandom>&&);

    ~OwnerStorageSharePtr() = default;
    // NOLINTEND
};

template <>
class OwnerStorageSharePtr<::SurfaceBuilderRegistry> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkb984c7;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    OwnerStorageSharePtr() = default;

    OwnerStorageSharePtr(::OwnerStorageSharePtr<::SurfaceBuilderRegistry> const&);

    OwnerStorageSharePtr(::OwnerStorageSharePtr<::SurfaceBuilderRegistry>&&);

    ~OwnerStorageSharePtr() = default;
    // NOLINTEND
};

template <>
class OwnerStorageSharePtr<::TickTimeManagerServer> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkb984c7;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    OwnerStorageSharePtr() = default;

    OwnerStorageSharePtr(::OwnerStorageSharePtr<::TickTimeManagerServer> const&);

    OwnerStorageSharePtr(::OwnerStorageSharePtr<::TickTimeManagerServer>&&);

    ~OwnerStorageSharePtr() = default;
    // NOLINTEND
};

template <>
class OwnerStorageSharePtr<::UniqueIDManager> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkb984c7;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    OwnerStorageSharePtr() = default;

    OwnerStorageSharePtr(::OwnerStorageSharePtr<::UniqueIDManager> const&);

    OwnerStorageSharePtr(::OwnerStorageSharePtr<::UniqueIDManager>&&);

    ~OwnerStorageSharePtr() = default;
    // NOLINTEND
};

template <>
class OwnerStorageSharePtr<::WeatherManager> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkb984c7;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    OwnerStorageSharePtr() = default;

    OwnerStorageSharePtr(::OwnerStorageSharePtr<::WeatherManager> const&);

    OwnerStorageSharePtr(::OwnerStorageSharePtr<::WeatherManager>&&);

    ~OwnerStorageSharePtr() = default;
    // NOLINTEND
};

#if !defined(LL_PLAT_A)
template <>
class OwnerStorageSharePtr<::Editor::Cursor::Ray> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkb984c7;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    OwnerStorageSharePtr() = default;

    OwnerStorageSharePtr(::OwnerStorageSharePtr<::Editor::Cursor::Ray> const&);

    OwnerStorageSharePtr(::OwnerStorageSharePtr<::Editor::Cursor::Ray>&&);

    ~OwnerStorageSharePtr() = default;
    // NOLINTEND
};
#endif

template <>
class OwnerStorageSharePtr<::cereal::ReflectionCtx> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkb984c7;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    OwnerStorageSharePtr() = default;

    OwnerStorageSharePtr(::OwnerStorageSharePtr<::cereal::ReflectionCtx> const&);

    OwnerStorageSharePtr(::OwnerStorageSharePtr<::cereal::ReflectionCtx>&&);

    ~OwnerStorageSharePtr() = default;
    // NOLINTEND
};
