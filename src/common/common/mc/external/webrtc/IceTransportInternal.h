#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/IceGatheringState.h"
#include "mc/external/webrtc/IceMode.h"
#include "mc/external/webrtc/IceRole.h"
#include "mc/external/webrtc/IceTransportState.h"
#include "mc/external/webrtc/IceTransportStateInternal.h"
#include "mc/external/webrtc/PacketTransportInternal.h"

// auto generated forward declare list
// clang-format off
namespace absl { template <typename T0> class AnyInvocable; }
namespace webrtc { class Candidate; }
namespace webrtc { class Connection; }
namespace webrtc { class DtlsStunPiggybackCallbacks; }
namespace webrtc { class FieldTrialsView; }
namespace webrtc { class StunDictionaryWriter; }
namespace webrtc { struct CandidatePair; }
namespace webrtc { struct IceConfig; }
namespace webrtc { struct IceParameters; }
namespace webrtc { struct IceTransportStats; }
// clang-format on

namespace webrtc {

class IceTransportInternal : public ::webrtc::PacketTransportInternal {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 56)> mUnkf19b5b;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 56)> mUnkc3302c;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 56)> mUnkb7c25b;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 56)> mUnked0fa6;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 56)> mUnkb963f4;
    ::ll::UntypedStorage<8, 32>                    mUnkcda2ee;
    ::ll::UntypedStorage<8, 32>                    mUnk52cd06;
    ::ll::UntypedStorage<8, 32>                    mUnk1f956e;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 32> mUnkd5e3f1;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 32> mUnkd56caf;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 32> mUnkc47cec;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(80, 88)> LL_PLATVAL_CA(mUnkf73c58, mUnkdea6ad);
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(80, 88)> LL_PLATVAL_CA(mUnk55a17b, mUnkb54fc1);
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(80, 88)> LL_PLATVAL_CA(mUnkef6d4e, mUnk1056bd);
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(80, 88)> LL_PLATVAL_CA(mUnkca00be, mUnk3f2b8a);
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~IceTransportInternal() /*override*/;

    virtual ::webrtc::IceTransportStateInternal GetState() const = 0;

    virtual ::webrtc::IceTransportState GetIceTransportState() const = 0;

    virtual int component() const = 0;

    virtual ::webrtc::IceRole GetIceRole() const = 0;

    virtual void SetIceRole(::webrtc::IceRole ice_role) = 0;

    virtual void SetIceTiebreaker(uint64);

    virtual void SetIceCredentials(::std::string_view ice_ufrag, ::std::string_view ice_pwd);

    virtual void SetRemoteIceCredentials(::std::string_view ice_ufrag, ::std::string_view ice_pwd);

    virtual ::webrtc::IceParameters const* local_ice_parameters() const;

    virtual ::webrtc::IceParameters const* remote_ice_parameters() const;

    virtual void SetIceParameters(::webrtc::IceParameters const& ice_params) = 0;

    virtual void SetRemoteIceParameters(::webrtc::IceParameters const& ice_params) = 0;

    virtual void SetRemoteIceMode(::webrtc::IceMode mode) = 0;

    virtual void SetIceConfig(::webrtc::IceConfig const& config) = 0;

    virtual ::webrtc::IceConfig const& config() const;

    virtual void MaybeStartGathering() = 0;

    virtual void AddRemoteCandidate(::webrtc::Candidate const& candidate) = 0;

    virtual void RemoveRemoteCandidate(::webrtc::Candidate const& cand_to_remove) = 0;

    virtual void RemoveAllRemoteCandidates() = 0;

    virtual ::webrtc::IceGatheringState gathering_state() const = 0;

    virtual bool GetStats(::webrtc::IceTransportStats* ice_transport_stats) = 0;

    virtual ::std::optional<int> GetRttEstimate() = 0;

    virtual ::webrtc::Connection const* selected_connection() const = 0;

    virtual ::std::optional<::webrtc::CandidatePair const> GetSelectedCandidatePair() const = 0;

    virtual ::std::optional<::std::reference_wrapper<::webrtc::StunDictionaryWriter>> GetDictionaryWriter();

    virtual ::webrtc::FieldTrialsView const* field_trials() const;

    virtual void ResetDtlsStunPiggybackCallbacks();

    virtual void SetDtlsStunPiggybackCallbacks(::webrtc::DtlsStunPiggybackCallbacks&& callbacks);
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI IceTransportInternal();

    MCNAPI void AddGatheringStateCallback(
        void const*                                                 removal_tag,
        ::absl::AnyInvocable<void(::webrtc::IceTransportInternal*)> callback
    );

#if defined(LL_PLAT_A)
    MCNAPI void RemoveGatheringStateCallback(void const* removal_tag);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void SendGatheringStateEvent();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    IceTransportInternal(::webrtc::IceTransportInternal const&) = default;

    IceTransportInternal(::webrtc::IceTransportInternal&&) = default;

    ::webrtc::IceTransportInternal& operator=(::webrtc::IceTransportInternal const&) = default;

    ::webrtc::IceTransportInternal& operator=(::webrtc::IceTransportInternal&&) = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $SetIceTiebreaker(uint64);

    MCNAPI void $SetIceCredentials(::std::string_view ice_ufrag, ::std::string_view ice_pwd);

    MCNAPI void $SetRemoteIceCredentials(::std::string_view ice_ufrag, ::std::string_view ice_pwd);

    MCNAPI ::webrtc::IceParameters const* $local_ice_parameters() const;

    MCNAPI ::webrtc::IceParameters const* $remote_ice_parameters() const;

    MCNAPI ::webrtc::IceConfig const& $config() const;

    MCNAPI ::std::optional<::std::reference_wrapper<::webrtc::StunDictionaryWriter>> $GetDictionaryWriter();

    MCNAPI ::webrtc::FieldTrialsView const* $field_trials() const;

    MCNAPI void $ResetDtlsStunPiggybackCallbacks();

    MCNAPI void $SetDtlsStunPiggybackCallbacks(::webrtc::DtlsStunPiggybackCallbacks&& callbacks);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace webrtc
