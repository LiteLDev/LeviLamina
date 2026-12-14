#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { struct Codec; }
namespace webrtc { struct RtpExtension; }
// clang-format on

namespace webrtc {

template <typename T0>
class UsedIds {};

template <>
class UsedIds<::webrtc::Codec> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>                     mUnk844e21;
    ::ll::UntypedStorage<4, 4>                     mUnk3caa5a;
    ::ll::UntypedStorage<4, 4>                     mUnk8715c3;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)> mUnk3910ba;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~UsedIds();

    virtual bool IsIdUsed(int new_id);

    virtual int FindUnusedId();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void FindAndSetIdUsed(::webrtc::Codec* idstruct);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    UsedIds(int, int);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    UsedIds& operator=(UsedIds const&);
    UsedIds();
    UsedIds(UsedIds const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $IsIdUsed(int new_id);

    MCNAPI int $FindUnusedId();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class UsedIds<::webrtc::RtpExtension> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>                     mUnk587126;
    ::ll::UntypedStorage<4, 4>                     mUnk8f0b08;
    ::ll::UntypedStorage<4, 4>                     mUnke11540;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)> mUnkb8c0b0;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~UsedIds();

    virtual bool IsIdUsed(int new_id);

    virtual int FindUnusedId();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void FindAndSetIdUsed(::webrtc::RtpExtension* idstruct);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    UsedIds(int, int);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    UsedIds& operator=(UsedIds const&);
    UsedIds();
    UsedIds(UsedIds const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $IsIdUsed(int new_id);

    MCNAPI int $FindUnusedId();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace webrtc
