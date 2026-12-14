#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/nbt/Tag.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class CompoundTag;
#endif
class IDataInput;
class IDataOutput;
class PrintStream;
namespace Bedrock { template <typename T0, typename T1> class Result; }
#if defined(LL_PLAT_A)
namespace brstd { template <typename T0, typename T1> class function_ref; }
#endif
// clang-format on

class ListTag : public ::Tag {
public:
    // ListTag inner types define
    using List = ::std::vector<::std::unique_ptr<::Tag>>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::std::unique_ptr<::Tag>> mList;
    ::Tag::Type                             mType;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void write(::IDataOutput& dos) const /*override*/;

    virtual ::Bedrock::Result<void> load(::IDataInput& dis) /*override*/;

    virtual ::Tag::Type getId() const /*override*/;

    virtual ::std::string toString() const /*override*/;

    virtual void print(::std::string const& prefix_, ::PrintStream& out) const /*override*/;

    virtual ::std::unique_ptr<::Tag> copy() const /*override*/;

    virtual uint64 hash() const /*override*/;

    virtual bool equals(::Tag const& rhs) const /*override*/;

    virtual void deleteChildren() /*override*/;

#if !defined(LL_PLAT_A)
    virtual ~ListTag() /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual ~ListTag() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ListTag();
#endif

    MCAPI void add(::std::unique_ptr<::Tag> tag);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::unique_ptr<::ListTag> copyList() const;

#if defined(LL_PLAT_A)
    MCNAPI void forEachCompoundTag(::brstd::function_ref<void(::CompoundTag const&)> func) const;

    MCNAPI void forEachTag(::brstd::function_ref<void(::Tag const&)> func) const;

    MCNAPI ::Tag* get(int index) const;

    MCNAPI uchar getByte(int index) const;

    MCNAPI ::CompoundTag* getCompound(uint64 index);

    MCNAPI ::CompoundTag const* getCompound(uint64 index) const;

    MCNAPI double getDouble(int index) const;

    MCNAPI float getFloat(int index) const;

    MCNAPI int getInt(int index) const;

    MCNAPI int64 getInt64(int index) const;

    MCNAPI ::std::string const& getString(int index) const;

    MCNAPI ::Tag::Type getType() const;
#endif

    MCNAPI ::Bedrock::Result<void> load(::IDataInput& dis, int depth);

#if !defined(LL_PLAT_A)
    MCNAPI ::ListTag& operator=(::ListTag&&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI int size() const;
#endif

    MCNAPI void write(::IDataOutput& dos, int depth) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ListTag() = default;
#endif

    ListTag(::ListTag const&) = default;

    ListTag(::ListTag&&) = default;

    ::ListTag& operator=(::ListTag const&) = default;

#if defined(LL_PLAT_A)
    ::ListTag& operator=(::ListTag&&) = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $write(::IDataOutput& dos) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Bedrock::Result<void> $load(::IDataInput& dis);

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::Tag::Type $getId() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::string $toString() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $print(::std::string const& prefix_, ::PrintStream& out) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::unique_ptr<::Tag> $copy() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) uint64 $hash() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $equals(::Tag const& rhs) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $deleteChildren();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
