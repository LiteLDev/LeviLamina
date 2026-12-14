#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/world/actor/DataItem.h"
#include "mc/world/actor/DataItemType.h"
#include "mc/world/level/BlockPos.h"

template <typename T0>
class DataItem2 {};

template <>
class DataItem2<::BlockPos> : public ::DataItem {
public:
    // member variables
    // NOLINTBEGIN
    ::DataItemType const mType;
    ushort const         mId;
    ::BlockPos           mData;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ushort getId() const /*override*/;

    virtual ::DataItemType getType() const /*override*/;

    virtual ::std::unique_ptr<::DataItem> clone() const /*override*/;

    virtual bool isDataEqual(::DataItem const& rhs) const /*override*/;

    virtual ~DataItem2() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DataItem2(::DataItemType, ushort, ::BlockPos const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DataItem2();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCFOLD, MCNAPI) ushort $getId() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::DataItemType $getType() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::unique_ptr<::DataItem> $clone() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $isDataEqual(::DataItem const& rhs) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class DataItem2<::Vec3> : public ::DataItem {
public:
    // member variables
    // NOLINTBEGIN
    ::DataItemType const mType;
    ushort const         mId;
    ::Vec3               mData;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ushort getId() const /*override*/;

    virtual ::DataItemType getType() const /*override*/;

    virtual ::std::unique_ptr<::DataItem> clone() const /*override*/;

    virtual bool isDataEqual(::DataItem const& rhs) const /*override*/;

    virtual ~DataItem2() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DataItem2(::DataItemType, ushort, ::Vec3 const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DataItem2();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCFOLD, MCNAPI) ushort $getId() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::DataItemType $getType() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::unique_ptr<::DataItem> $clone() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $isDataEqual(::DataItem const& rhs) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class DataItem2<::std::string> : public ::DataItem {
public:
    // member variables
    // NOLINTBEGIN
    ::DataItemType const mType;
    ushort const         mId;
    ::std::string        mData;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ushort getId() const /*override*/;

    virtual ::DataItemType getType() const /*override*/;

    virtual ::std::unique_ptr<::DataItem> clone() const /*override*/;

    virtual bool isDataEqual(::DataItem const& rhs) const /*override*/;

    virtual ~DataItem2() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DataItem2(::DataItemType, ushort, ::std::string const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DataItem2();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCFOLD, MCNAPI) ushort $getId() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::DataItemType $getType() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::unique_ptr<::DataItem> $clone() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $isDataEqual(::DataItem const& rhs) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class DataItem2<float> : public ::DataItem {
public:
    // member variables
    // NOLINTBEGIN
    ::DataItemType const mType;
    ushort const         mId;
    float                mData;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ushort getId() const /*override*/;

    virtual ::DataItemType getType() const /*override*/;

    virtual ::std::unique_ptr<::DataItem> clone() const /*override*/;

    virtual bool isDataEqual(::DataItem const& rhs) const /*override*/;

    virtual ~DataItem2() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DataItem2(::DataItemType, ushort, float const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DataItem2();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCFOLD, MCNAPI) ushort $getId() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::DataItemType $getType() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::unique_ptr<::DataItem> $clone() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $isDataEqual(::DataItem const& rhs) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class DataItem2<short> : public ::DataItem {
public:
    // member variables
    // NOLINTBEGIN
    ::DataItemType const mType;
    ushort const         mId;
    short                mData;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ushort getId() const /*override*/;

    virtual ::DataItemType getType() const /*override*/;

    virtual ::std::unique_ptr<::DataItem> clone() const /*override*/;

    virtual bool isDataEqual(::DataItem const& rhs) const /*override*/;

    virtual ~DataItem2() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DataItem2(::DataItemType, ushort, short const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DataItem2();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCFOLD, MCNAPI) ushort $getId() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::DataItemType $getType() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::unique_ptr<::DataItem> $clone() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $isDataEqual(::DataItem const& rhs) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class DataItem2<int> : public ::DataItem {
public:
    // member variables
    // NOLINTBEGIN
    ::DataItemType const mType;
    ushort const         mId;
    int                  mData;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ushort getId() const /*override*/;

    virtual ::DataItemType getType() const /*override*/;

    virtual ::std::unique_ptr<::DataItem> clone() const /*override*/;

    virtual bool isDataEqual(::DataItem const& rhs) const /*override*/;

    virtual ~DataItem2() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DataItem2(::DataItemType, ushort, int const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DataItem2();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCFOLD, MCNAPI) ushort $getId() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::DataItemType $getType() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::unique_ptr<::DataItem> $clone() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $isDataEqual(::DataItem const& rhs) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class DataItem2<int64> : public ::DataItem {
public:
    // member variables
    // NOLINTBEGIN
    ::DataItemType const mType;
    ushort const         mId;
    int64                mData;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ushort getId() const /*override*/;

    virtual ::DataItemType getType() const /*override*/;

    virtual ::std::unique_ptr<::DataItem> clone() const /*override*/;

    virtual bool isDataEqual(::DataItem const& rhs) const /*override*/;

    virtual ~DataItem2() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DataItem2(::DataItemType, ushort, int64 const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DataItem2();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCFOLD, MCNAPI) ushort $getId() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::DataItemType $getType() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::unique_ptr<::DataItem> $clone() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $isDataEqual(::DataItem const& rhs) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class DataItem2<schar> : public ::DataItem {
public:
    // member variables
    // NOLINTBEGIN
    ::DataItemType const mType;
    ushort const         mId;
    schar                mData;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ushort getId() const /*override*/;

    virtual ::DataItemType getType() const /*override*/;

    virtual ::std::unique_ptr<::DataItem> clone() const /*override*/;

    virtual bool isDataEqual(::DataItem const& rhs) const /*override*/;

    virtual ~DataItem2() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DataItem2(::DataItemType, ushort, schar const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DataItem2();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCFOLD, MCNAPI) ushort $getId() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::DataItemType $getType() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::unique_ptr<::DataItem> $clone() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $isDataEqual(::DataItem const& rhs) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
