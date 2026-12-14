#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace cereal { struct ReflectionCtx; }
#endif
// clang-format on

namespace SharedTypes::Beta::AtomicClientEntity {

struct ScriptDescription {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::std::string> mInitialize;
    ::std::vector<::std::string> mPreAnimation;
    ::std::vector<::std::string> mAnimate;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ScriptDescription();

    MCNAPI bool operator==(::SharedTypes::Beta::AtomicClientEntity::ScriptDescription const&) const;

#if defined(LL_PLAT_A)
    MCNAPI ::SharedTypes::Beta::AtomicClientEntity::ScriptDescription&
    operator=(::SharedTypes::Beta::AtomicClientEntity::ScriptDescription&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    ScriptDescription& operator=(ScriptDescription const&);
    ScriptDescription();
    ScriptDescription(ScriptDescription const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::Beta::AtomicClientEntity
