#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class CompoundTag;
class Vec3;
namespace Scripting { struct ArgumentOutOfBoundsError; }
namespace cereal { struct ReflectionCtx; }
struct DynamicPropertyDefinition;
// clang-format on

class DynamicProperties {
public:
    // DynamicProperties inner types declare
    // clang-format off
    struct PropertyCollection;
    // clang-format on

    // DynamicProperties inner types define
    using PropertyVariant = ::std::variant<double, float, bool, ::std::string, ::Vec3>;

    struct PropertyCollection {
    public:
        // member variables
        // NOLINTBEGIN
        uint64                                                                                          mByteCount;
        ::std::unordered_map<::std::string, ::std::variant<double, float, bool, ::std::string, ::Vec3>> mProperties;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ~PropertyCollection();
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<::std::string, ::DynamicProperties::PropertyCollection> mPropertyCollections;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void clearCollection(::std::string const& collectionName);

    MCNAPI void deserialize(::CompoundTag const& root, ::cereal::ReflectionCtx const& ctx);

#if defined(LL_PLAT_A)
    MCNAPI uint64 getCollectionCount() const;
#endif

    MCNAPI ::std::variant<double, float, bool, ::std::string, ::Vec3> const*
    getDynamicProperty(::std::string const& key, ::std::string const& collectionName) const;

    MCNAPI ::std::vector<::std::string> getDynamicPropertyIds(::std::string const& collectionName) const;

    MCNAPI uint64 getTotalByteCount(::std::string const& collectionName) const;

    MCNAPI bool removeDynamicProperty(::std::string const& key, ::std::string const& collectionName);

    MCNAPI ::std::unique_ptr<::CompoundTag> serialize(::cereal::ReflectionCtx const& ctx) const;

    MCNAPI void setDynamicProperty(
        ::std::string const&                                              key,
        ::std::variant<double, float, bool, ::std::string, ::Vec3> const& value,
        ::std::string const&                                              collectionName
    );

    MCNAPI void updateCollectionName(::std::string const& from, ::std::string const& to);

#if defined(LL_PLAT_A)
    MCNAPI ~DynamicProperties();
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);

    MCNAPI static ::std::optional<::Scripting::ArgumentOutOfBoundsError> validateDynamicProperty(
        ::std::string const&                                              key,
        ::std::variant<double, float, bool, ::std::string, ::Vec3> const* value
    );

    MCNAPI static ::std::string validateDynamicProperty_V010(
        ::DynamicPropertyDefinition const*                                propertyDefinition,
        ::std::string const&                                              key,
        ::std::variant<double, float, bool, ::std::string, ::Vec3> const* value
    );
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::string const& STORAGE_TAG();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
