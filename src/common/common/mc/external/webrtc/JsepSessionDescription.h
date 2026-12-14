#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/SdpType.h"
#include "mc/external/webrtc/SessionDescriptionInterface.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class IceCandidate; }
namespace webrtc { class IceCandidateCollection; }
namespace webrtc { class SessionDescription; }
// clang-format on

namespace webrtc {

class JsepSessionDescription : public ::webrtc::SessionDescriptionInterface {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnkf78928;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkd19a99;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnka6fb1b;
    ::ll::UntypedStorage<4, 4>                     mUnkdec66d;
    ::ll::UntypedStorage<8, 24>                    mUnke7651b;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~JsepSessionDescription() /*override*/;

    virtual ::std::unique_ptr<::webrtc::SessionDescriptionInterface> Clone() const /*override*/;

#if defined(LL_PLAT_A)
    virtual ::webrtc::SessionDescription* description() /*override*/;
#endif

    virtual ::webrtc::SessionDescription const* description() const /*override*/;

#if !defined(LL_PLAT_A)
    virtual ::webrtc::SessionDescription* description() /*override*/;
#endif

    virtual ::std::string session_id() const /*override*/;

    virtual ::std::string session_version() const /*override*/;

    virtual ::webrtc::SdpType GetType() const /*override*/;

    virtual ::std::string type() const /*override*/;

    virtual bool AddCandidate(::webrtc::IceCandidate const* candidate) /*override*/;

    virtual bool RemoveCandidate(::webrtc::IceCandidate const* candidate) /*override*/;

    virtual uint64 number_of_mediasections() const /*override*/;

    virtual ::webrtc::IceCandidateCollection const* candidates(uint64 mediasection_index) const /*override*/;

    virtual bool ToString(::std::string* out) const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit JsepSessionDescription(::std::string const& type);

    MCNAPI explicit JsepSessionDescription(::webrtc::SdpType type);
#endif

    MCNAPI JsepSessionDescription(
        ::webrtc::SdpType                               type,
        ::std::unique_ptr<::webrtc::SessionDescription> description,
        ::std::string_view                              session_id,
        ::std::string_view                              session_version
    );

#if defined(LL_PLAT_A)
    MCNAPI int GetMediasectionIndex(::std::string_view mid) const;
#endif

    MCNAPI bool GetMediasectionIndex(::webrtc::IceCandidate const* candidate, uint64* index) const;

    MCNAPI bool Initialize(
        ::std::unique_ptr<::webrtc::SessionDescription> description,
        ::std::string const&                            session_id,
        ::std::string const&                            session_version
    );

#if defined(LL_PLAT_A)
    MCNAPI bool IsValidMLineIndex(int index) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit JsepSessionDescription(::std::string const& type);
#endif

    JsepSessionDescription(::webrtc::JsepSessionDescription const&) = default;

#if !defined(LL_PLAT_A)
    explicit JsepSessionDescription(::webrtc::SdpType type);
#endif

    ::webrtc::JsepSessionDescription& operator=(::webrtc::JsepSessionDescription const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsepSessionDescription();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::string const& type);

    MCNAPI void* $constructor(::webrtc::SdpType type);
#endif

    MCNAPI void* $constructor(
        ::webrtc::SdpType                               type,
        ::std::unique_ptr<::webrtc::SessionDescription> description,
        ::std::string_view                              session_id,
        ::std::string_view                              session_version
    );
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
    MCNAPI ::std::unique_ptr<::webrtc::SessionDescriptionInterface> $Clone() const;

#if defined(LL_PLAT_A)
    MCNAPI ::webrtc::SessionDescription* $description();
#endif

    MCNAPI ::webrtc::SessionDescription const* $description() const;

#if !defined(LL_PLAT_A)
    MCNAPI ::webrtc::SessionDescription* $description();
#endif

    MCNAPI ::std::string $session_id() const;

    MCNAPI ::std::string $session_version() const;

    MCNAPI ::webrtc::SdpType $GetType() const;

    MCNAPI ::std::string $type() const;

    MCNAPI bool $AddCandidate(::webrtc::IceCandidate const* candidate);

    MCNAPI bool $RemoveCandidate(::webrtc::IceCandidate const* candidate);

    MCNAPI uint64 $number_of_mediasections() const;

    MCNAPI ::webrtc::IceCandidateCollection const* $candidates(uint64 mediasection_index) const;

    MCNAPI bool $ToString(::std::string* out) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace webrtc
