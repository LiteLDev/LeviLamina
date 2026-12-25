#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/entity/factory/EntityComponentFactoryBase.h"
#include "mc/entity/factory/IJsonDefinitionSerializer.h"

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
    ::std::unordered_map<::HashedString, ::std::unique_ptr<::IJsonDefinitionSerializer>> mDefinitionSerializers;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~EntityComponentFactoryJson() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI)::IJsonDefinitionSerializer* tryGetDefinitionSerializer(
        ::std::string const& name
    ) const;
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
