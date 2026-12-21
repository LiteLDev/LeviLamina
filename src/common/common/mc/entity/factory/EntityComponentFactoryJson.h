#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/entity/factory/EntityComponentFactoryBase.h"

// auto generated forward declare list
// clang-format off
class HashedString;
class IJsonDefinitionSerializer;
// clang-format on

class EntityComponentFactoryJson : public ::EntityComponentFactoryBase {
public:
    // EntityComponentFactoryJson inner types define
#if !defined(LL_PLAT_A)
    using iterator = ::std::_List_iterator<::std::_List_val<
        ::std::_List_simple_types<::std::pair<::HashedString const, ::std::unique_ptr<::IJsonDefinitionSerializer>>>>>;
#endif
#if defined(LL_PLAT_A)
    using iterator = ::std::__hash_map_iterator<::std::__hash_iterator<::std::__hash_node<
        ::std::__hash_value_type<::HashedString, ::std::unique_ptr<::IJsonDefinitionSerializer>>,
        void*>*>>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnk3d33e7;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~EntityComponentFactoryJson() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::IJsonDefinitionSerializer* tryGetDefinitionSerializer(::std::string const& name) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    EntityComponentFactoryJson() = default;

    EntityComponentFactoryJson(::EntityComponentFactoryJson const&) = default;

    ::EntityComponentFactoryJson& operator=(::EntityComponentFactoryJson const&) = default;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
