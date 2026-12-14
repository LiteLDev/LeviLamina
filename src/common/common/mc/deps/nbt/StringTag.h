#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/nbt/Tag.h"

// auto generated forward declare list
// clang-format off
class IDataInput;
class IDataOutput;
namespace Bedrock { template <typename T0, typename T1> class Result; }
// clang-format on

class StringTag : public ::Tag {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string data;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void write(::IDataOutput& dos) const /*override*/;

    virtual ::Bedrock::Result<void> load(::IDataInput& dis) /*override*/;

    virtual ::Tag::Type getId() const /*override*/;

    virtual ::std::string toString() const /*override*/;

    virtual ::std::unique_ptr<::Tag> copy() const /*override*/;

    virtual bool equals(::Tag const& rhs) const /*override*/;

    virtual uint64 hash() const /*override*/;

    virtual ~StringTag() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI StringTag();

    MCNAPI explicit StringTag(::std::string data);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    StringTag() = default;

    explicit StringTag(::std::string data);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::std::string data);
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

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::unique_ptr<::Tag> $copy() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $equals(::Tag const& rhs) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) uint64 $hash() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
