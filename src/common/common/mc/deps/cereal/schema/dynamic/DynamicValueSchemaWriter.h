#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/cereal/schema/SchemaRWType.h"
#include "mc/deps/cereal/schema/SchemaWriter.h"
#if !defined(LL_PLAT_A)
#include "mc/deps/cereal/schema/SerializationTraits.h"
#include "mc/deps/cereal/schema/SerializationTraitsSupport.h"
#endif
#include "mc/deps/cereal/schema/dynamic/DynamicValue.h"
#if !defined(LL_PLAT_A)
#include "mc/deps/cereal/schema/dynamic/NullType.h"
#endif

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace cereal { struct NullType; }
#endif
// clang-format on

namespace cereal {

class DynamicValueSchemaWriter : public ::cereal::SchemaWriter {
public:
    // member variables
    // NOLINTBEGIN
    ::cereal::DynamicValue                                          mData;
    uint64                                                          mExpectedSize;
    ::std::vector<::std::reference_wrapper<::cereal::DynamicValue>> mStack;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool write(::cereal::NullType) /*override*/;

    virtual bool write(bool value) /*override*/;

    virtual bool write(schar value) /*override*/;

    virtual bool write(uchar value) /*override*/;

    virtual bool write(short value) /*override*/;

    virtual bool write(ushort value) /*override*/;

    virtual bool write(int value) /*override*/;

    virtual bool write(uint value) /*override*/;

    virtual bool write(int64 value) /*override*/;

    virtual bool write(uint64 value) /*override*/;

    virtual bool write(float value) /*override*/;

    virtual bool write(double value) /*override*/;

#if !defined(LL_PLAT_A)
    virtual bool write(::std::string_view value) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual bool write(::std::string_view const value) /*override*/;
#endif

#if !defined(LL_PLAT_A)
    virtual bool write(::gsl::span<uchar const> view) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual bool write(::gsl::span<uchar const> view) /*override*/;
#endif

    virtual void writeAdditionalData(bool) /*override*/;

    virtual void writeAdditionalData(uint) /*override*/;

#if !defined(LL_PLAT_A)
    virtual void writeAdditionalData(::std::string_view) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void writeAdditionalData(::std::string_view const) /*override*/;
#endif

#if !defined(LL_PLAT_A)
    virtual bool pushMember(::std::string_view value) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual bool pushMember(::std::string_view const value) /*override*/;
#endif

    virtual void popMember() /*override*/;

    virtual ::cereal::SchemaRWType openObject() /*override*/;

    virtual ::cereal::SchemaRWType openArray(bool isDynamicExtent, uint64 length) /*override*/;

    virtual void close() /*override*/;

    virtual ~DynamicValueSchemaWriter() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::cereal::DynamicValue& value();
#endif

    MCNAPI bool write(::cereal::DynamicValue value);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DynamicValueSchemaWriter() = default;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $write(::cereal::NullType);

    MCNAPI bool $write(bool value);

    MCNAPI bool $write(schar value);

    MCNAPI bool $write(uchar value);

    MCNAPI bool $write(short value);

    MCNAPI bool $write(ushort value);

    MCNAPI bool $write(int value);

    MCNAPI bool $write(uint value);

    MCNAPI bool $write(int64 value);

    MCNAPI bool $write(uint64 value);

    MCNAPI bool $write(float value);

    MCNAPI bool $write(double value);

#if !defined(LL_PLAT_A)
    MCNAPI bool $write(::std::string_view value);
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool $write(::std::string_view const value);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI bool $write(::gsl::span<uchar const> view);
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool $write(::gsl::span<uchar const> view);
#endif

    MCNAPI void $writeAdditionalData(bool);

    MCNAPI void $writeAdditionalData(uint);

#if !defined(LL_PLAT_A)
    MCNAPI void $writeAdditionalData(::std::string_view);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $writeAdditionalData(::std::string_view const);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI bool $pushMember(::std::string_view value);
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool $pushMember(::std::string_view const value);
#endif

    MCNAPI void $popMember();

    MCNAPI ::cereal::SchemaRWType $openObject();

    MCNAPI ::cereal::SchemaRWType $openArray(bool isDynamicExtent, uint64 length);

    MCNAPI void $close();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace cereal
