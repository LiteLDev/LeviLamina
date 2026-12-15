#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::Legacy {

struct BlockDescriptor {
public:
    // BlockDescriptor inner types declare
    // clang-format off
    struct Compound;
    // clang-format on

    // BlockDescriptor inner types define
    struct Compound {
    public:
        // Compound inner types define
        enum class Type : int {
            none    = 0,
            string  = 1,
            integer = 2,
        };

    public:
        // member variables
        // NOLINTBEGIN
        ::std::string                                          mString;
        int                                                    mInt;
        ::SharedTypes::Legacy::BlockDescriptor::Compound::Type mType;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI ~Compound();
#endif

#if defined(LL_PLAT_A)
        MCNAPI void fromInt(int i);
#endif

        MCNAPI void fromString(::std::string str);
        // NOLINTEND

    public:
        // static functions
        // NOLINTBEGIN
        MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::string                                                               mName;
    ::std::map<::std::string, ::SharedTypes::Legacy::BlockDescriptor::Compound> mStates;
    ::std::string                                                               mTags;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit BlockDescriptor(::std::string name);

    MCNAPI BlockDescriptor(
        ::std::string                                                               name,
        ::std::map<::std::string, ::SharedTypes::Legacy::BlockDescriptor::Compound> states,
        ::std::string                                                               tags
    );

#if !defined(LL_PLAT_A)
    MCAPI BlockDescriptor(::SharedTypes::Legacy::BlockDescriptor const&);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) ~BlockDescriptor();

#if !defined(LL_PLAT_A)
    MCAPI ::SharedTypes::Legacy::BlockDescriptor& operator=(::SharedTypes::Legacy::BlockDescriptor const&);

    MCAPI ::SharedTypes::Legacy::BlockDescriptor& operator=(::SharedTypes::Legacy::BlockDescriptor&&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BlockDescriptor() = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::string name);

    MCNAPI void* $constructor(
        ::std::string                                                               name,
        ::std::map<::std::string, ::SharedTypes::Legacy::BlockDescriptor::Compound> states,
        ::std::string                                                               tags
    );

#if !defined(LL_PLAT_A)
    MCFOLD void* $constructor(::SharedTypes::Legacy::BlockDescriptor const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::Legacy

namespace SharedTypes::Legacy {

// free functions
// NOLINTBEGIN
#if defined(LL_PLAT_A)
MCNAPI bool
operator==(::SharedTypes::Legacy::BlockDescriptor const& a, ::SharedTypes::Legacy::BlockDescriptor const& b);

MCNAPI bool operator==(
    ::SharedTypes::Legacy::BlockDescriptor::Compound const& a,
    ::SharedTypes::Legacy::BlockDescriptor::Compound const& b
);
#endif
// NOLINTEND

} // namespace SharedTypes::Legacy
