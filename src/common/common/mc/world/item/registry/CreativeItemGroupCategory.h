#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/deps/shared_types/item/CreativeItemCategory.h"

// auto generated forward declare list
// clang-format off
class CreativeGroupInfo;
class CreativeItemRegistry;
class ItemInstance;
// clang-format on

class CreativeItemGroupCategory : public ::Bedrock::EnableNonOwnerReferences {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                              mName;
    ::SharedTypes::CreativeItemCategory        mCategory;
    ::CreativeItemRegistry*                    mRegistry;
    ::std::unordered_map<::HashedString, uint> mNamedGroupIndex;
    ::std::vector<uint>                        mGroupIndexes;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CreativeItemGroupCategory() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI)::CreativeGroupInfo* addAnonymousGroup();

    LL_PLATVAL_CA(MCAPI, MCNAPI)::CreativeGroupInfo* addChildGroup(
        ::HashedString const& name,
        ::ItemInstance const& icon
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)::CreativeGroupInfo* getChildGroup(::HashedString const& name);

#if defined(LL_PLAT_A)
    MCNAPI uint getGroupIndex(uint64 i) const;

    MCNAPI uint64 getGroupIndexCount() const;

    MCNAPI ::CreativeGroupInfo* getOrAddTailAnonymousGroup();

    MCNAPI uint64 getTotalNumberChildItems();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CreativeItemGroupCategory() = default;

    CreativeItemGroupCategory(::CreativeItemRegistry*, ::std::string const&, ::SharedTypes::CreativeItemCategory);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
