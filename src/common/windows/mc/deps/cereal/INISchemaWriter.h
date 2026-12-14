#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/cereal/INIProperty.h"
#include "mc/deps/cereal/INISection.h"
#include "mc/deps/cereal/schema/SchemaRWType.h"
#include "mc/deps/cereal/schema/SchemaWriter.h"
#include "mc/deps/cereal/schema/SerializationTraits.h"
#include "mc/deps/cereal/schema/SerializationTraitsSupport.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct NullType; }
// clang-format on

namespace cereal {

class INISchemaWriter : public ::cereal::SchemaWriter {
public:
    // member variables
    // NOLINTBEGIN
    ::cereal::INISection   mData;
    ::cereal::INIProperty* mCurrentProp;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool write(::cereal::NullType) /*override*/;

    virtual bool write(bool) /*override*/;

    virtual bool write(schar) /*override*/;

    virtual bool write(uchar) /*override*/;

    virtual bool write(short) /*override*/;

    virtual bool write(ushort) /*override*/;

    virtual bool write(int) /*override*/;

    virtual bool write(uint) /*override*/;

    virtual bool write(int64) /*override*/;

    virtual bool write(uint64) /*override*/;

    virtual bool write(float) /*override*/;

    virtual bool write(double) /*override*/;

    virtual bool write(::std::string_view const) /*override*/;

    virtual bool write(::gsl::span<uchar const>) /*override*/;

    virtual void writeAdditionalData(bool) /*override*/;

    virtual void writeAdditionalData(uint) /*override*/;

    virtual void writeAdditionalData(::std::string_view const) /*override*/;

    virtual bool pushMember(::std::string_view const) /*override*/;

    virtual void popMember() /*override*/;

    virtual ::cereal::SchemaRWType openObject() /*override*/;

    virtual ::cereal::SchemaRWType openArray(bool, uint64) /*override*/;

    virtual void close() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit INISchemaWriter(::std::string const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    INISchemaWriter();
    // NOLINTEND
};

} // namespace cereal
