#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
class ICustomBiomeSource;
namespace Editor { class HotbarCollectionBase; }
namespace Editor { class ProjectRegion; }
namespace Editor::Annotations { class AnnotationInstance; }
namespace Editor::Annotations { class AnnotationMetadata; }
namespace Editor::Prefabs { class PrefabDBPrefabInstance; }
namespace Editor::Prefabs { class PrefabDBTemplate; }
namespace Editor::Prefabs { class PrefabDBTemplateStructureRef; }
namespace Editor::Services { class PersistenceGroup; }
namespace Editor::Services { class PersistenceItem; }
namespace Editor::Transactions { class PendingTransaction; }
#endif
// clang-format on

template <typename T0>
class WeakStorageSharePtr {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkbdf105;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    WeakStorageSharePtr() = default;

    WeakStorageSharePtr(::WeakStorageSharePtr<T0> const&);

    WeakStorageSharePtr(::WeakStorageSharePtr<T0>&&);

    explicit WeakStorageSharePtr(::std::weak_ptr<T0> const&);

    ~WeakStorageSharePtr() = default;
    // NOLINTEND
};

#if !defined(LL_PLAT_A)
template <>
class WeakStorageSharePtr<::Editor::Annotations::AnnotationInstance> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkbdf105;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    WeakStorageSharePtr() = default;

    WeakStorageSharePtr(::WeakStorageSharePtr<::Editor::Annotations::AnnotationInstance> const&);

    WeakStorageSharePtr(::WeakStorageSharePtr<::Editor::Annotations::AnnotationInstance>&&);

    explicit WeakStorageSharePtr(::std::weak_ptr<::Editor::Annotations::AnnotationInstance> const&);

    ~WeakStorageSharePtr() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class WeakStorageSharePtr<::Editor::Annotations::AnnotationMetadata> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkbdf105;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    WeakStorageSharePtr() = default;

    WeakStorageSharePtr(::WeakStorageSharePtr<::Editor::Annotations::AnnotationMetadata> const&);

    WeakStorageSharePtr(::WeakStorageSharePtr<::Editor::Annotations::AnnotationMetadata>&&);

    explicit WeakStorageSharePtr(::std::weak_ptr<::Editor::Annotations::AnnotationMetadata> const&);

    ~WeakStorageSharePtr() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class WeakStorageSharePtr<::Editor::HotbarCollectionBase> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkbdf105;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    WeakStorageSharePtr() = default;

    WeakStorageSharePtr(::WeakStorageSharePtr<::Editor::HotbarCollectionBase> const&);

    WeakStorageSharePtr(::WeakStorageSharePtr<::Editor::HotbarCollectionBase>&&);

    explicit WeakStorageSharePtr(::std::weak_ptr<::Editor::HotbarCollectionBase> const&);

    ~WeakStorageSharePtr() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class WeakStorageSharePtr<::Editor::Prefabs::PrefabDBPrefabInstance> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkbdf105;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    WeakStorageSharePtr() = default;

    WeakStorageSharePtr(::WeakStorageSharePtr<::Editor::Prefabs::PrefabDBPrefabInstance> const&);

    WeakStorageSharePtr(::WeakStorageSharePtr<::Editor::Prefabs::PrefabDBPrefabInstance>&&);

    explicit WeakStorageSharePtr(::std::weak_ptr<::Editor::Prefabs::PrefabDBPrefabInstance> const&);

    ~WeakStorageSharePtr() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class WeakStorageSharePtr<::Editor::Prefabs::PrefabDBTemplate> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkbdf105;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    WeakStorageSharePtr() = default;

    WeakStorageSharePtr(::WeakStorageSharePtr<::Editor::Prefabs::PrefabDBTemplate> const&);

    WeakStorageSharePtr(::WeakStorageSharePtr<::Editor::Prefabs::PrefabDBTemplate>&&);

    explicit WeakStorageSharePtr(::std::weak_ptr<::Editor::Prefabs::PrefabDBTemplate> const&);

    ~WeakStorageSharePtr() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class WeakStorageSharePtr<::Editor::Prefabs::PrefabDBTemplateStructureRef> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkbdf105;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    WeakStorageSharePtr() = default;

    WeakStorageSharePtr(::WeakStorageSharePtr<::Editor::Prefabs::PrefabDBTemplateStructureRef> const&);

    WeakStorageSharePtr(::WeakStorageSharePtr<::Editor::Prefabs::PrefabDBTemplateStructureRef>&&);

    explicit WeakStorageSharePtr(::std::weak_ptr<::Editor::Prefabs::PrefabDBTemplateStructureRef> const&);

    ~WeakStorageSharePtr() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class WeakStorageSharePtr<::Editor::ProjectRegion> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkbdf105;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    WeakStorageSharePtr() = default;

    WeakStorageSharePtr(::WeakStorageSharePtr<::Editor::ProjectRegion> const&);

    WeakStorageSharePtr(::WeakStorageSharePtr<::Editor::ProjectRegion>&&);

    explicit WeakStorageSharePtr(::std::weak_ptr<::Editor::ProjectRegion> const&);

    ~WeakStorageSharePtr() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class WeakStorageSharePtr<::Editor::Services::PersistenceGroup> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkbdf105;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    WeakStorageSharePtr() = default;

    WeakStorageSharePtr(::WeakStorageSharePtr<::Editor::Services::PersistenceGroup> const&);

    WeakStorageSharePtr(::WeakStorageSharePtr<::Editor::Services::PersistenceGroup>&&);

    explicit WeakStorageSharePtr(::std::weak_ptr<::Editor::Services::PersistenceGroup> const&);

    ~WeakStorageSharePtr() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class WeakStorageSharePtr<::Editor::Services::PersistenceItem> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkbdf105;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    WeakStorageSharePtr() = default;

    WeakStorageSharePtr(::WeakStorageSharePtr<::Editor::Services::PersistenceItem> const&);

    WeakStorageSharePtr(::WeakStorageSharePtr<::Editor::Services::PersistenceItem>&&);

    explicit WeakStorageSharePtr(::std::weak_ptr<::Editor::Services::PersistenceItem> const&);

    ~WeakStorageSharePtr() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class WeakStorageSharePtr<::Editor::Transactions::PendingTransaction> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkbdf105;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    WeakStorageSharePtr() = default;

    WeakStorageSharePtr(::WeakStorageSharePtr<::Editor::Transactions::PendingTransaction> const&);

    WeakStorageSharePtr(::WeakStorageSharePtr<::Editor::Transactions::PendingTransaction>&&);

    explicit WeakStorageSharePtr(::std::weak_ptr<::Editor::Transactions::PendingTransaction> const&);

    ~WeakStorageSharePtr() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class WeakStorageSharePtr<::ICustomBiomeSource> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkbdf105;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    WeakStorageSharePtr() = default;

    WeakStorageSharePtr(::WeakStorageSharePtr<::ICustomBiomeSource> const&);

    WeakStorageSharePtr(::WeakStorageSharePtr<::ICustomBiomeSource>&&);

    explicit WeakStorageSharePtr(::std::weak_ptr<::ICustomBiomeSource> const&);

    ~WeakStorageSharePtr() = default;
    // NOLINTEND
};
#endif
