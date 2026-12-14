#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/nbt/Tag.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class ByteArrayTag;
class ByteTag;
#endif
class CompoundTagVariant;
class IDataInput;
class IDataOutput;
#if defined(LL_PLAT_A)
class Int64Tag;
class IntTag;
class ListTag;
#endif
class PrintStream;
#if defined(LL_PLAT_A)
class ShortTag;
class StringTag;
#endif
namespace Bedrock { template <typename T0, typename T1> class Result; }
// clang-format on

class CompoundTag : public ::Tag {
public:
    // CompoundTag inner types define
    using StringView = ::std::string_view;

public:
    // member variables
    // NOLINTBEGIN
    ::std::map<::std::string, ::CompoundTagVariant, ::std::less<void>> mTags;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CompoundTag() /*override*/;

    virtual void write(::IDataOutput& dos) const /*override*/;

    virtual ::Bedrock::Result<void> load(::IDataInput& dis) /*override*/;

    virtual ::Tag::Type getId() const /*override*/;

    virtual ::std::string toString() const /*override*/;

    virtual void print(::std::string const& prefix_, ::PrintStream& out) const /*override*/;

    virtual ::std::unique_ptr<::Tag> copy() const /*override*/;

    virtual uint64 hash() const /*override*/;

    virtual bool equals(::Tag const& obj) const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCNAPI, MCAPI) CompoundTag();

    MCNAPI CompoundTag(::CompoundTag&& rhs);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void append(::CompoundTag const& tag);

#if defined(LL_PLAT_A)
    MCNAPI ::std::__map_const_iterator<::std::__tree_const_iterator<
        ::std::__value_type<::std::string, ::CompoundTagVariant>,
        ::std::__tree_node<::std::__value_type<::std::string, ::CompoundTagVariant>, void*>*,
        int64>> begin() const;

    MCNAPI void clear();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::unique_ptr<::CompoundTag> clone() const;

#if defined(LL_PLAT_A)
    MCAPI bool contains(::std::string_view name) const;

    MCNAPI bool contains(::std::string_view name, ::Tag::Type type) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void deepCopy(::CompoundTag const& other);

#if defined(LL_PLAT_A)
    MCNAPI ::std::__map_const_iterator<::std::__tree_const_iterator<
        ::std::__value_type<::std::string, ::CompoundTagVariant>,
        ::std::__tree_node<::std::__value_type<::std::string, ::CompoundTagVariant>, void*>*,
        int64>> end() const;
#endif

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::Tag* get(::std::string_view name);

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::Tag const* get(::std::string_view name) const;

#if defined(LL_PLAT_A)
    MCNAPI bool getBoolean(::std::string_view string) const;

    MCNAPI uchar getByte(::std::string_view name) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::vector<uchar> const& getByteArray(::std::string_view name) const;

#if defined(LL_PLAT_A)
    MCNAPI ::ByteArrayTag const* getByteArrayTag(::std::string_view name) const;

    MCNAPI ::ByteTag const* getByteTag(::std::string_view name) const;

    MCNAPI ::CompoundTag* getCompound(::std::string_view name);

    MCNAPI ::CompoundTag const* getCompound(::std::string_view name) const;

    MCNAPI float getFloat(::std::string_view name) const;

    MCNAPI int getInt(::std::string_view name) const;

    MCNAPI int64 getInt64(::std::string_view name) const;

    MCNAPI ::Int64Tag* getInt64Tag(::std::string_view name);

    MCNAPI ::Int64Tag const* getInt64Tag(::std::string_view name) const;

    MCNAPI ::IntTag const* getIntTag(::std::string_view name) const;

    MCNAPI ::ListTag* getList(::std::string_view name);

    MCNAPI ::ListTag const* getList(::std::string_view name) const;

    MCNAPI short getShort(::std::string_view name) const;

    MCNAPI ::ShortTag const* getShortTag(::std::string_view name) const;

    MCNAPI ::std::string const& getString(::std::string_view name) const;

    MCNAPI ::StringTag const* getStringTag(::std::string_view name) const;

    MCNAPI bool isEmpty() const;
#endif

    MCNAPI ::Bedrock::Result<void> load(::IDataInput& dis, int depth);

#if defined(LL_PLAT_A)
    MCNAPI ::CompoundTag& operator=(::CompoundTag&& rhs);

    MCNAPI bool operator==(::CompoundTag const& other) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Tag& put(::std::string name, ::Tag&& tag);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Tag* put(::std::string name, ::std::unique_ptr<::Tag> tag);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void putBoolean(::std::string name, bool val);

    LL_PLATVAL_CA(MCAPI, MCNAPI) uchar& putByte(::std::string name, uchar value);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::vector<uchar>& putByteArray(::std::string name, ::std::vector<uchar> mem);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::CompoundTag& putCompound(::std::string name, ::CompoundTag value);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::CompoundTag* putCompound(::std::string name, ::std::unique_ptr<::CompoundTag> value);

    LL_PLATVAL_CA(MCAPI, MCNAPI) float& putFloat(::std::string name, float value);

    LL_PLATVAL_CA(MCAPI, MCNAPI) int& putInt(::std::string name, int value);

    LL_PLATVAL_CA(MCAPI, MCNAPI) int64& putInt64(::std::string name, int64 value);

    LL_PLATVAL_CA(MCAPI, MCNAPI) short& putShort(::std::string name, short value);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::string& putString(::std::string name, ::std::string value);

#if defined(LL_PLAT_A)
    MCNAPI ::std::map<::std::string, ::CompoundTagVariant, ::std::less<void>> const& rawView() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool remove(::std::string_view name);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void rename(::std::string_view name, ::std::string newName);

#if defined(LL_PLAT_A)
    MCNAPI uint64 size() const;
#endif

    MCNAPI void write(::IDataOutput& dos, int depth) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CompoundTag(::CompoundTag const&) = default;

    ::CompoundTag operator=(::CompoundTag const&);

#if !defined(LL_PLAT_A)
    ::CompoundTag& operator=(::CompoundTag&& rhs) = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCNAPI, MCAPI) void* $constructor();

    MCNAPI void* $constructor(::CompoundTag&& rhs);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCNAPI, MCAPI) void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCAPI void $write(::IDataOutput& dos) const;

    MCAPI ::Bedrock::Result<void> $load(::IDataInput& dis);

    LL_PLATVAL_CA(MCFOLD, MCAPI)::Tag::Type $getId() const;

    MCAPI ::std::string $toString() const;

    MCAPI void $print(::std::string const& prefix_, ::PrintStream& out) const;

    MCAPI ::std::unique_ptr<::Tag> $copy() const;

    MCAPI uint64 $hash() const;

    MCAPI bool $equals(::Tag const& obj) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
