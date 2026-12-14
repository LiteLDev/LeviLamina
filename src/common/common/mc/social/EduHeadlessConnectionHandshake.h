#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Json { class Value; }
// clang-format on

namespace Social {

struct EduHeadlessConnectionHandshake {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnke36baf;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk848177;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk28cbaa;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk329b28;
    ::ll::UntypedStorage<8, 8>                     mUnke2f149;
    ::ll::UntypedStorage<1, 1>                     mUnkbf426d;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI EduHeadlessConnectionHandshake();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI EduHeadlessConnectionHandshake(::std::string const& id, ::Json::Value const& json);

    MCNAPI EduHeadlessConnectionHandshake(::Social::EduHeadlessConnectionHandshake const& other);
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool isExpired() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ~EduHeadlessConnectionHandshake();
#endif

#if defined(LL_PLAT_C)
    MCNAPI ::Social::EduHeadlessConnectionHandshake& operator=(::Social::EduHeadlessConnectionHandshake const&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    EduHeadlessConnectionHandshake() = default;
#endif

#if defined(LL_PLAT_S)
    EduHeadlessConnectionHandshake(::std::string const& id, ::Json::Value const& json);

    EduHeadlessConnectionHandshake(::Social::EduHeadlessConnectionHandshake const& other) = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_C)
    EduHeadlessConnectionHandshake& operator=(EduHeadlessConnectionHandshake const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(::std::string const& id, ::Json::Value const& json);

    MCNAPI void* $constructor(::Social::EduHeadlessConnectionHandshake const& other);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace Social
