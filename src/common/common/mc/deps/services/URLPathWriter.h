#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/cereal/schema/SchemaRWType.h"
#include "mc/deps/cereal/schema/SchemaWriter.h"
#if !defined(LL_PLAT_A)
#include "mc/deps/cereal/schema/SerializationTraits.h"
#include "mc/deps/cereal/schema/SerializationTraitsSupport.h"
#endif

// auto generated forward declare list
// clang-format off
namespace cereal { struct NullType; }
// clang-format on

namespace Bedrock::Services {

class URLPathWriter : public ::cereal::SchemaWriter {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk27a208;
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
    virtual bool write(::gsl::span<uchar const>) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual bool write(::gsl::span<uchar const>) /*override*/;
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
    virtual bool pushMember(::std::string_view) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual bool pushMember(::std::string_view const) /*override*/;
#endif

    virtual void popMember() /*override*/;

    virtual ::cereal::SchemaRWType openObject() /*override*/;

    virtual ::cereal::SchemaRWType openArray(bool, uint64) /*override*/;

    virtual void close() /*override*/;

    virtual ~URLPathWriter() /*override*/ = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    URLPathWriter& operator=(URLPathWriter const&);
    URLPathWriter();
    URLPathWriter(URLPathWriter const&);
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
    MCNAPI bool $write(::gsl::span<uchar const>);
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool $write(::gsl::span<uchar const>);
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
    MCNAPI bool $pushMember(::std::string_view);
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool $pushMember(::std::string_view const);
#endif

    MCNAPI void $popMember();

    MCNAPI ::cereal::SchemaRWType $openObject();

    MCNAPI ::cereal::SchemaRWType $openArray(bool, uint64);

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

} // namespace Bedrock::Services
