#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/MessageDigest.h"

// auto generated forward declare list
// clang-format off
struct evp_md_st;
// clang-format on

namespace webrtc {

class OpenSSLDigest : public ::webrtc::MessageDigest {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkf23422;
    ::ll::UntypedStorage<8, 8> mUnkab1ce2;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~OpenSSLDigest() /*override*/;

    virtual uint64 Size() const /*override*/;

    virtual void Update(void const* buf, uint64 len) /*override*/;

    virtual uint64 Finish(void* buf, uint64 len) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit OpenSSLDigest(::std::string_view algorithm);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    OpenSSLDigest& operator=(OpenSSLDigest const&);
    OpenSSLDigest();
    OpenSSLDigest(OpenSSLDigest const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static bool GetDigestEVP(::std::string_view algorithm, ::evp_md_st const** mdp);

#if defined(LL_PLAT_A)
    MCNAPI static bool GetDigestName(::evp_md_st const* md, ::std::string* algorithm);
#endif

    MCNAPI static bool GetDigestSize(::std::string_view algorithm, uint64* length);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::string_view algorithm);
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
    MCNAPI uint64 $Size() const;

    MCNAPI void $Update(void const* buf, uint64 len);

    MCNAPI uint64 $Finish(void* buf, uint64 len);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace webrtc
