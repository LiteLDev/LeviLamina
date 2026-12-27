#pragma once

#include "mc/_HeaderOutputPredefine.h"
#if defined(LL_PLAT_A)
#include "mc/world/persistence/lean_dynamic_property/String.h"
#endif

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/core/string/StaticOptimizedString.h"
#endif
#include "mc/platform/brstd/flat_map.h"
#include "mc/world/level/block/actor/BlockActorVersion.h"
#include "mc/world/level/block/actor/component/IBlockActorComponent.h"
#if !defined(LL_PLAT_A)
#include "mc/world/persistence/lean_dynamic_property/String.h"
#endif

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_C)
class BlockType;
#endif
class CompoundTag;
class ILevel;
class SaveContext;
#if defined(LL_PLAT_A)
class Vec3;
namespace LeanDynamicProperty { struct String; }
#endif
// clang-format on

class DynamicPropertiesBlockActorComponent : public ::IBlockActorComponent {
public:
    // DynamicPropertiesBlockActorComponent inner types define
    enum class SetResult : int {
        Success              = 0,
        StorageLimitExceeded = 1,
        StorageNotFound      = 2,
    };

    using SetCallbackFn = ::std::function<void(
        ::std::string const&,
        uint,
        ::std::string const&,
        uint,
        ::std::variant<double, float, bool, ::LeanDynamicProperty::String, ::Vec3> const*
    )>;

public:
    // member variables
    // NOLINTBEGIN
    ::brstd::flat_map<
        uint,
        ::brstd::flat_map<
            uint,
            ::std::variant<double, float, bool, ::LeanDynamicProperty::String, ::Vec3>,
            ::std::less<uint>,
            ::std::vector<uint>,
            ::std::vector<::std::variant<double, float, bool, ::LeanDynamicProperty::String, ::Vec3>>>,
        ::std::less<uint>,
        ::std::vector<uint>,
        ::std::vector<::brstd::flat_map<
            uint,
            ::std::variant<double, float, bool, ::LeanDynamicProperty::String, ::Vec3>,
            ::std::less<uint>,
            ::std::vector<uint>,
            ::std::vector<::std::variant<double, float, bool, ::LeanDynamicProperty::String, ::Vec3>>>>>
                                                                                                   mDataMap;
    ::brstd::flat_map<uint, uint64, ::std::less<uint>, ::std::vector<uint>, ::std::vector<uint64>> mStorageBytes;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void save(::CompoundTag& parentTag, ::SaveContext const&) const /*override*/;

    virtual void load(::CompoundTag const& parentTag, ::ILevel&, ::BlockActorVersion version) /*override*/;

    virtual ~DynamicPropertiesBlockActorComponent() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI DynamicPropertiesBlockActorComponent();
#endif

#if !defined(LL_PLAT_A)
    MCNAPI DynamicPropertiesBlockActorComponent(::DynamicPropertiesBlockActorComponent const&);
#endif

    MCNAPI void _loadInception(::CompoundTag const& parentTag);

    MCNAPI ::std::optional<::std::variant<double, float, bool, ::LeanDynamicProperty::String, ::Vec3>>
    get(::std::string const& bucket, ::std::string const& key) const;

    MCNAPI uint64 getByteCount(::std::string const& bucket) const;

#if defined(LL_PLAT_A)
    MCNAPI void loadFromTag(::CompoundTag const& parentTag, ::BlockActorVersion version);
#endif

    MCNAPI ::DynamicPropertiesBlockActorComponent::SetResult remove(
        ::std::string const& bucket,
        ::std::string const& key,
        ::std::function<void(
            ::std::string const&,
            uint,
            ::std::string const&,
            uint,
            ::std::variant<double, float, bool, ::LeanDynamicProperty::String, ::Vec3> const*
        )>                   callback
    );

    MCNAPI void saveToTag(::CompoundTag& parentTag) const;

    MCNAPI ::DynamicPropertiesBlockActorComponent::SetResult
    set(::std::string const&                                                              bucket,
        ::std::string const&                                                              key,
        ::std::variant<double, float, bool, ::LeanDynamicProperty::String, ::Vec3> const& value,
        ::std::function<void(
            ::std::string const&,
            uint,
            ::std::string const&,
            uint,
            ::std::variant<double, float, bool, ::LeanDynamicProperty::String, ::Vec3> const*
        )>                                                                                callback);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    DynamicPropertiesBlockActorComponent() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    DynamicPropertiesBlockActorComponent& operator=(DynamicPropertiesBlockActorComponent const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_C)
    MCNAPI static ::std::unique_ptr<::DynamicPropertiesBlockActorComponent> tryCreateFor(::BlockType const& blockType);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::add_lvalue_reference_t<char const[29]> DYNAMIC_PROPERTIES_TAG();

    MCNAPI static ::brstd::
        flat_map<uint, ::std::string, ::std::less<uint>, ::std::vector<uint>, ::std::vector<::std::string>>&
        mBucketDictionary();

    MCNAPI static ::std::mutex& mDictionaryMutex();

    MCNAPI static ::brstd::
        flat_map<uint, ::std::string, ::std::less<uint>, ::std::vector<uint>, ::std::vector<::std::string>>&
        mVariableDictionary();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::DynamicPropertiesBlockActorComponent const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $save(::CompoundTag& parentTag, ::SaveContext const&) const;

    MCNAPI void $load(::CompoundTag const& parentTag, ::ILevel&, ::BlockActorVersion version);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
