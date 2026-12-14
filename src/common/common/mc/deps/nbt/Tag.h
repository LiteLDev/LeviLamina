#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class IDataInput;
class IDataOutput;
class PrintStream;
namespace Bedrock { template <typename T0, typename T1> class Result; }
// clang-format on

class Tag {
public:
    // Tag inner types define
    enum class Type : uchar {
        End         = 0,
        Byte        = 1,
        Short       = 2,
        Int         = 3,
        Int64       = 4,
        Float       = 5,
        Double      = 6,
        ByteArray   = 7,
        String      = 8,
        List        = 9,
        Compound    = 10,
        IntArray    = 11,
        NumTagTypes = 12,
    };

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~Tag() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~Tag();
#endif

    virtual void deleteChildren();

    virtual void write(::IDataOutput& dos) const = 0;

    virtual ::Bedrock::Result<void> load(::IDataInput& dis) = 0;

    virtual ::std::string toString() const = 0;

    virtual ::Tag::Type getId() const = 0;

    virtual bool equals(::Tag const& rhs) const;

    virtual void print(::PrintStream& out) const;

    virtual void print(::std::string const& prefix, ::PrintStream& out) const;

    virtual ::std::unique_ptr<::Tag> copy() const = 0;

    virtual uint64 hash() const = 0;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI Tag();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    Tag() = default;
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::std::string getTagName(::Tag::Type type);
#endif

    LL_PLATVAL_CA(MCNAPI, MCAPI) static ::Bedrock::Result<::std::unique_ptr<::Tag>> newTag(::Tag::Type type);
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
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCFOLD, MCAPI) void $deleteChildren();

#if defined(LL_PLAT_A)
    MCNAPI bool $equals(::Tag const& rhs) const;
#endif

    MCAPI void $print(::PrintStream& out) const;

    MCAPI void $print(::std::string const& prefix, ::PrintStream& out) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
