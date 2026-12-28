#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class Actor;
#endif
#if !defined(LL_PLAT_A)
class CompoundTag;
#endif
class DataItem;
class EntityContext;
class Vec3;
// clang-format on

class SynchedActorData {
public:
    // SynchedActorData inner types declare
    // clang-format off
    struct CopyableDataList;
    // clang-format on

    // SynchedActorData inner types define
    using DataList = ::std::vector<::std::unique_ptr<::DataItem>>;

    using ID = ushort;

    using TypeFloat = float;

    using TypeInt = int;

    using TypeInt64 = int64;

    using TypeInt8 = schar;

    using TypeShort = short;

    using TypeString = ::std::string;

    using TypeVec3 = ::Vec3;

    struct CopyableDataList {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::vector<::std::unique_ptr<::DataItem>> mData;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI explicit CopyableDataList(::std::vector<::std::unique_ptr<::DataItem>> const& dataList);

        MCNAPI explicit CopyableDataList(::std::vector<::std::unique_ptr<::DataItem>>&& dataList);

        MCNAPI CopyableDataList(::SynchedActorData::CopyableDataList const& other);
#endif

        MCNAPI ~CopyableDataList();

        MCNAPI ::SynchedActorData::CopyableDataList& operator=(::SynchedActorData::CopyableDataList const& other);
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        CopyableDataList() = default;

#if !defined(LL_PLAT_A)
        explicit CopyableDataList(::std::vector<::std::unique_ptr<::DataItem>> const& dataList);

        explicit CopyableDataList(::std::vector<::std::unique_ptr<::DataItem>>&& dataList);

        CopyableDataList(::SynchedActorData::CopyableDataList const& other) = default;
#endif

        CopyableDataList(::SynchedActorData::CopyableDataList&&) = default;

        ::SynchedActorData::CopyableDataList& operator=(::SynchedActorData::CopyableDataList&&) = default;
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void* $constructor(::std::vector<::std::unique_ptr<::DataItem>> const& dataList);

        MCNAPI void* $constructor(::std::vector<::std::unique_ptr<::DataItem>>&& dataList);

        MCNAPI void* $constructor(::SynchedActorData::CopyableDataList const& other);
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

public:
    template <class T>
    MCAPI void set(ushort id, T const& value);

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::std::unique_ptr<::DataItem>> mItemsArray;
    ::std::bitset<142>                           mDirtyFlags;
    ::std::bitset<142>                           mHasComponentData;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI SynchedActorData();

    MCNAPI SynchedActorData(::SynchedActorData&& rhs);
#endif

    MCNAPI ~SynchedActorData();

    MCNAPI ::SynchedActorData _clone() const;

#if defined(LL_PLAT_A)
    MCNAPI ::DataItem* _find(ushort id) const;

    MCNAPI ::DataItem& _get(ushort id);

    MCNAPI void _resizeToContain(ushort id);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI bool assignValue(::DataItem const& newItem);

    MCNAPI void assignValues(
        ::std::vector<::std::unique_ptr<::DataItem>> const& items,
        ::Actor&                                            actor,
        ::std::optional<uint64>                             targetFrame
    );
#endif

#if !defined(LL_PLAT_A)
    MCNAPI ::CompoundTag const& getCompoundTag(ushort id) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI float getFloat(ushort id) const;

    MCNAPI int getInt(ushort id) const;

    MCNAPI int64 getInt64(ushort id) const;

    MCNAPI schar getInt8(ushort id) const;

    MCNAPI short getShort(ushort id) const;

    MCNAPI ::std::string const& getString(ushort id) const;

    MCNAPI ::Vec3 getVec3(ushort id) const;

    MCNAPI bool hasData(ushort id) const;
#endif

    MCNAPI ::SynchedActorData& operator=(::SynchedActorData&& rhs);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::vector<::std::unique_ptr<::DataItem>> packAll(
        ::EntityContext const& entity
    ) const;

    MCNAPI ::std::vector<::std::unique_ptr<::DataItem>> packDirty(::EntityContext& entity);

#if !defined(LL_PLAT_S)
    MCNAPI void queueAssignment(
        ::std::vector<::std::unique_ptr<::DataItem>> const& items,
        ::Actor&                                            actor,
        ::std::optional<uint64>                             targetFrame
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SynchedActorData() = default;
#endif

    SynchedActorData(::SynchedActorData const&) = default;

#if !defined(LL_PLAT_A)
    SynchedActorData(::SynchedActorData&& rhs) = default;
#endif

    ::SynchedActorData& operator=(::SynchedActorData const&) = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::std::vector<::std::unique_ptr<::DataItem>>
    cloneDataList(::std::vector<::std::unique_ptr<::DataItem>> const& list);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string const& DIFF_ITEM_NULL();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::SynchedActorData&& rhs);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
