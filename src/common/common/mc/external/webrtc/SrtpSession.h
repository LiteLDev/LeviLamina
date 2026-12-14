#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/BufferT.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class CopyOnWriteBuffer; }
namespace webrtc { class FieldTrialsView; }
struct srtp_event_data_t;
// clang-format on

namespace webrtc {

class SrtpSession {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1> mUnk4d4b19;
    ::ll::UntypedStorage<8, 8> mUnk1e5976;
    ::ll::UntypedStorage<4, 4> mUnk866cf4;
    ::ll::UntypedStorage<4, 4> mUnk37dd1e;
    ::ll::UntypedStorage<1, 1> mUnkaa34a3;
    ::ll::UntypedStorage<4, 4> mUnka971ad;
    ::ll::UntypedStorage<1, 1> mUnk5cf2c4;
    ::ll::UntypedStorage<1, 1> mUnk811372;
    ::ll::UntypedStorage<4, 4> mUnkbc6684;
    ::ll::UntypedStorage<1, 1> mUnkc30cc4;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI SrtpSession();
#endif

    MCNAPI explicit SrtpSession(::webrtc::FieldTrialsView const& field_trials);

    MCNAPI ~SrtpSession();

    MCNAPI bool DoSetKey(
        int                                type,
        int                                crypto_suite,
        ::webrtc::BufferT<uchar, 1> const& key,
        ::std::vector<int> const&          extension_ids
    );

    MCNAPI void DumpPacket(::webrtc::CopyOnWriteBuffer const& buffer, bool outbound);

#if defined(LL_PLAT_A)
    MCNAPI void DumpPacket(void const* buf, int len, bool outbound);
#endif

    MCNAPI void EnableExternalAuth();

#if defined(LL_PLAT_A)
    MCNAPI bool GetRtpAuthParams(uchar** key, int* key_len, int* tag_len);

    MCNAPI bool GetSendStreamPacketIndex(::webrtc::CopyOnWriteBuffer& buffer, int64* index);
#endif

    MCNAPI int GetSrtpOverhead() const;

#if defined(LL_PLAT_A)
    MCNAPI void HandleEvent(::srtp_event_data_t const* ev);

    MCNAPI bool IsExternalAuthActive() const;

    MCNAPI bool IsExternalAuthEnabled() const;
#endif

    MCNAPI bool ProtectRtcp(::webrtc::CopyOnWriteBuffer& buffer);

#if defined(LL_PLAT_A)
    MCNAPI bool ProtectRtcp(void* p, int in_len, int max_len, int* out_len);
#endif

    MCNAPI bool ProtectRtp(::webrtc::CopyOnWriteBuffer& buffer);

#if defined(LL_PLAT_A)
    MCNAPI bool ProtectRtp(::webrtc::CopyOnWriteBuffer& buffer, int64* index);

    MCNAPI bool ProtectRtp(void* p, int in_len, int max_len, int* out_len);

    MCNAPI bool ProtectRtp(void* data, int in_len, int max_len, int* out_len, int64* index);
#endif

    MCNAPI bool RemoveSsrcFromSession(uint ssrc);

    MCNAPI bool
    SetKey(int type, int crypto_suite, ::webrtc::BufferT<uchar, 1> const& key, ::std::vector<int> const& extension_ids);

    MCNAPI bool
    SetReceive(int crypto_suite, ::webrtc::BufferT<uchar, 1> const& key, ::std::vector<int> const& extension_ids);

    MCNAPI bool
    SetSend(int crypto_suite, ::webrtc::BufferT<uchar, 1> const& key, ::std::vector<int> const& extension_ids);

    MCNAPI bool UnprotectRtcp(::webrtc::CopyOnWriteBuffer& buffer);

#if defined(LL_PLAT_A)
    MCNAPI bool UnprotectRtcp(void* p, int in_len, int* out_len);
#endif

    MCNAPI bool UnprotectRtp(::webrtc::CopyOnWriteBuffer& buffer);

#if defined(LL_PLAT_A)
    MCNAPI bool UnprotectRtp(void* p, int in_len, int* out_len);

    MCNAPI bool UpdateKey(
        int                                type,
        int                                crypto_suite,
        ::webrtc::BufferT<uchar, 1> const& key,
        ::std::vector<int> const&          extension_ids
    );
#endif

    MCNAPI bool
    UpdateReceive(int crypto_suite, ::webrtc::BufferT<uchar, 1> const& key, ::std::vector<int> const& extension_ids);

    MCNAPI bool
    UpdateSend(int crypto_suite, ::webrtc::BufferT<uchar, 1> const& key, ::std::vector<int> const& extension_ids);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SrtpSession() = default;
#endif

    SrtpSession(::webrtc::SrtpSession const&) = default;

    ::webrtc::SrtpSession& operator=(::webrtc::SrtpSession const&) = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void HandleEventThunk(::srtp_event_data_t* ev);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

    MCNAPI void* $constructor(::webrtc::FieldTrialsView const& field_trials);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
