#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/AddIceCandidateResult.h"
#include "mc/external/webrtc/ContentSource.h"
#include "mc/external/webrtc/CreateSessionDescriptionObserver.h"
#include "mc/external/webrtc/MediaType.h"
#include "mc/external/webrtc/PeerConnectionInterface.h"
#include "mc/external/webrtc/RTCErrorType.h"
#if !defined(LL_PLAT_A)
#include "mc/external/webrtc/RefCountInterface.h"
#endif
#include "mc/external/webrtc/RtpTransceiverDirection.h"
#include "mc/external/webrtc/SSLRole.h"
#include "mc/external/webrtc/SdpStateProvider.h"
#include "mc/external/webrtc/SdpType.h"
#include "mc/external/webrtc/SetLocalDescriptionObserverInterface.h"
#include "mc/external/webrtc/SetRemoteDescriptionObserverInterface.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class AudioContentDescription; }
#if defined(LL_PLAT_A)
namespace webrtc { class AudioTrackInterface; }
#endif
namespace webrtc { class Candidate; }
namespace webrtc { class CodecLookupHelper; }
namespace webrtc { class ConnectionContext; }
namespace webrtc { class ContentGroup; }
namespace webrtc { class ContentInfo; }
#if defined(LL_PLAT_A)
namespace webrtc { class DataChannelController; }
#endif
namespace webrtc { class IceCandidate; }
#if defined(LL_PLAT_A)
namespace webrtc { class JsepTransportController; }
namespace webrtc { class MediaEngineInterface; }
#endif
namespace webrtc { class MediaStreamInterface; }
namespace webrtc { class PeerConnectionSdpMethods; }
#if defined(LL_PLAT_A)
namespace webrtc { class PortAllocator; }
#endif
namespace webrtc { class RTCCertificateGeneratorInterface; }
namespace webrtc { class RTCError; }
namespace webrtc { class RtpReceiverInternal; }
namespace webrtc { class RtpTransceiver; }
namespace webrtc { class RtpTransceiverInterface; }
#if defined(LL_PLAT_A)
namespace webrtc { class RtpTransmissionManager; }
#endif
namespace webrtc { class SessionDescription; }
namespace webrtc { class SessionDescriptionInterface; }
namespace webrtc { class SetSessionDescriptionObserver; }
namespace webrtc { class StreamCollection; }
namespace webrtc { class StreamCollectionInterface; }
#if defined(LL_PLAT_A)
namespace webrtc { class Thread; }
#endif
namespace webrtc { class TransceiverList; }
namespace webrtc { class VideoBitrateAllocatorFactory; }
namespace webrtc { class VideoContentDescription; }
#if defined(LL_PLAT_A)
namespace webrtc { class VideoTrackInterface; }
#endif
namespace webrtc { struct MediaDescriptionOptions; }
namespace webrtc { struct MediaSessionOptions; }
namespace webrtc { struct StreamParams; }
namespace webrtc { template <typename T0> class RTCErrorOr; }
namespace webrtc { template <typename T0> class RtpTransceiverProxyWithInternal; }
namespace webrtc { template <typename T0> class WeakPtr; }
namespace webrtc { template <typename T0> class scoped_refptr; }
// clang-format on

namespace webrtc {

class SdpOfferAnswerHandler : public ::webrtc::SdpStateProvider {
public:
    // SdpOfferAnswerHandler inner types declare
    // clang-format off
    class ImplicitCreateSessionDescriptionObserver;
    class LocalIceCredentialsToReplace;
    class RemoteDescriptionOperation;
    class SetSessionDescriptionObserverAdapter;
    // clang-format on

    // SdpOfferAnswerHandler inner types define
    enum class SessionError : int {
        kNone      = 0,
        kContent   = 1,
        kTransport = 2,
    };

    class ImplicitCreateSessionDescriptionObserver : public ::webrtc::CreateSessionDescriptionObserver {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<1, 1>                                        mUnk1972e1;
        ::ll::UntypedStorage<8, 16>                                       mUnke4ab58;
        ::ll::UntypedStorage<8, 8>                                        mUnkdf95b8;
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnka12b48;
        // NOLINTEND

    public:
        // virtual functions
        // NOLINTBEGIN
        virtual ~ImplicitCreateSessionDescriptionObserver() /*override*/;

        virtual void OnSuccess(::webrtc::SessionDescriptionInterface* desc_ptr) /*override*/;

        virtual void OnFailure(::webrtc::RTCError error) /*override*/;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        ImplicitCreateSessionDescriptionObserver(
            ::webrtc::WeakPtr<::webrtc::SdpOfferAnswerHandler>,
            ::webrtc::scoped_refptr<::webrtc::SetLocalDescriptionObserverInterface>
        );
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        ImplicitCreateSessionDescriptionObserver& operator=(ImplicitCreateSessionDescriptionObserver const&);
        ImplicitCreateSessionDescriptionObserver();
        ImplicitCreateSessionDescriptionObserver(ImplicitCreateSessionDescriptionObserver const&);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND

    public:
        // virtual function thunks
        // NOLINTBEGIN
        MCNAPI void $OnSuccess(::webrtc::SessionDescriptionInterface* desc_ptr);

        MCNAPI void $OnFailure(::webrtc::RTCError error);
        // NOLINTEND

    public:
        // vftables
        // NOLINTBEGIN
        MCNAPI static void** $vftable();
        // NOLINTEND
    };

    class LocalIceCredentialsToReplace {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)> mUnk75c540;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI void AppendIceCredentialsFromSessionDescription(::webrtc::SessionDescriptionInterface const& desc);

#if !defined(LL_PLAT_A)
        MCNAPI void ClearIceCredentials();
#endif

        MCNAPI bool SatisfiesIceRestart(::webrtc::SessionDescriptionInterface const& local_description) const;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        LocalIceCredentialsToReplace& operator=(LocalIceCredentialsToReplace const&);
        LocalIceCredentialsToReplace();
#endif
        // NOLINTEND
    };

    class RemoteDescriptionOperation {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8>                                        mUnka4a61a;
        ::ll::UntypedStorage<8, 8>                                        mUnkb797d1;
        ::ll::UntypedStorage<8, 8>                                        mUnke6f2ea;
        ::ll::UntypedStorage<8, 8>                                        mUnk1fec32;
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk5c77e0;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 40)>                    mUnk2f47e1;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)>                    mUnkcf29d9;
        ::ll::UntypedStorage<4, 4>                                        mUnk6771bd;
        ::ll::UntypedStorage<1, 1>                                        mUnkbd8877;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI RemoteDescriptionOperation(
            ::webrtc::SdpOfferAnswerHandler*                                         handler,
            ::std::unique_ptr<::webrtc::SessionDescriptionInterface>                 desc,
            ::webrtc::scoped_refptr<::webrtc::SetRemoteDescriptionObserverInterface> observer,
            ::std::function<void()>                                                  operations_chain_callback
        );

#if defined(LL_PLAT_A)
        MCNAPI ~RemoteDescriptionOperation();
#endif

#if !defined(LL_PLAT_A)
        MCNAPI bool HaveSessionError();

        MCNAPI void InvalidParam(::std::string message);
#endif

#if defined(LL_PLAT_A)
        MCNAPI bool IsDescriptionValid();
#endif

        MCNAPI bool MaybeRollback();

#if defined(LL_PLAT_A)
        MCNAPI bool ReplaceRemoteDescriptionAndCheckError();
#endif

        MCNAPI void SetAsSessionError();

        MCNAPI void SetError(::webrtc::RTCErrorType type, ::std::string message);

        MCNAPI void SignalCompletion();

#if defined(LL_PLAT_A)
        MCNAPI bool UpdateChannels();

        MCNAPI bool UseCandidatesInRemoteDescription();
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        ~RemoteDescriptionOperation() = default;
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        RemoteDescriptionOperation& operator=(RemoteDescriptionOperation const&);
        RemoteDescriptionOperation();
#endif

#if defined(LL_PLAT_A)
        RemoteDescriptionOperation& operator=(RemoteDescriptionOperation const&);
        RemoteDescriptionOperation();
        RemoteDescriptionOperation(RemoteDescriptionOperation const&);
#endif
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
        MCNAPI void* $constructor(
            ::webrtc::SdpOfferAnswerHandler*                                         handler,
            ::std::unique_ptr<::webrtc::SessionDescriptionInterface>                 desc,
            ::webrtc::scoped_refptr<::webrtc::SetRemoteDescriptionObserverInterface> observer,
            ::std::function<void()>                                                  operations_chain_callback
        );
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

    class SetSessionDescriptionObserverAdapter : public ::webrtc::SetLocalDescriptionObserverInterface,
                                                 public ::webrtc::SetRemoteDescriptionObserverInterface {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 16> mUnk2797e3;
        ::ll::UntypedStorage<8, 8>  mUnkbbf1c9;
        // NOLINTEND

    public:
        // virtual functions
        // NOLINTBEGIN
        virtual void OnSetLocalDescriptionComplete(::webrtc::RTCError error) /*override*/;

        virtual void OnSetRemoteDescriptionComplete(::webrtc::RTCError error) /*override*/;

        virtual ~SetSessionDescriptionObserverAdapter() /*override*/ = default;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI void OnSetDescriptionComplete(::webrtc::RTCError error);
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        SetSessionDescriptionObserverAdapter(
            ::webrtc::WeakPtr<::webrtc::SdpOfferAnswerHandler>,
            ::webrtc::scoped_refptr<::webrtc::SetSessionDescriptionObserver>
        );
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        SetSessionDescriptionObserverAdapter& operator=(SetSessionDescriptionObserverAdapter const&);
        SetSessionDescriptionObserverAdapter();
        SetSessionDescriptionObserverAdapter(SetSessionDescriptionObserverAdapter const&);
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
        MCNAPI void $OnSetLocalDescriptionComplete(::webrtc::RTCError error);

        MCNAPI void $OnSetRemoteDescriptionComplete(::webrtc::RTCError error);
        // NOLINTEND

    public:
        // vftables
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI static void** $vftableForSetLocalDescriptionObserverInterface();
#endif

        MCNAPI static void** $vftableForSetRemoteDescriptionObserverInterface();

#if defined(LL_PLAT_A)
        MCNAPI static void** $vftable();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnke10b87;
    ::ll::UntypedStorage<8, 8>                     mUnkfa50fa;
    ::ll::UntypedStorage<8, 8>                     mUnk52c909;
    ::ll::UntypedStorage<8, 8>                     mUnk5d60f6;
    ::ll::UntypedStorage<8, 8>                     mUnk305239;
    ::ll::UntypedStorage<8, 8>                     mUnk81d8f1;
    ::ll::UntypedStorage<8, 8>                     mUnkdb88c7;
    ::ll::UntypedStorage<8, 8>                     mUnkb11297;
    ::ll::UntypedStorage<8, 8>                     mUnkc38c5e;
    ::ll::UntypedStorage<4, 4>                     mUnka7a14d;
    ::ll::UntypedStorage<4, 4>                     mUnkb19f87;
    ::ll::UntypedStorage<1, 2>                     mUnk88b17a;
    ::ll::UntypedStorage<8, 8>                     mUnk2a8779;
    ::ll::UntypedStorage<8, 8>                     mUnkb0469d;
    ::ll::UntypedStorage<8, 24>                    mUnk980e25;
    ::ll::UntypedStorage<8, 8>                     mUnk7917ab;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnke869ee;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(24, 32)> mUnk2542cd;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)> mUnk934129;
    ::ll::UntypedStorage<8, 8>                     mUnk158857;
    ::ll::UntypedStorage<1, 1>                     mUnkfcbc5f;
    ::ll::UntypedStorage<1, 1>                     mUnk80521a;
    ::ll::UntypedStorage<4, 4>                     mUnkce6c6e;
    ::ll::UntypedStorage<1, 1>                     mUnk778248;
    ::ll::UntypedStorage<1, 1>                     mUnkc0d07e;
    ::ll::UntypedStorage<1, 1>                     mUnk4415fe;
    ::ll::UntypedStorage<8, 8>                     mUnkcf8ff5;
    ::ll::UntypedStorage<4, 4>                     mUnkea090a;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfb1682;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(88, 80)> mUnk5c10df;
    ::ll::UntypedStorage<4, 20>                    mUnk64d813;
    ::ll::UntypedStorage<8, 8>                     mUnk199882;
    ::ll::UntypedStorage<1, 2>                     mUnkfe248c;
    ::ll::UntypedStorage<1, 1>                     mUnk7a1efe;
    ::ll::UntypedStorage<8, 8>                     mUnkde9dba;
    ::ll::UntypedStorage<1, 1>                     mUnk6acd3e;
    ::ll::UntypedStorage<8, 16>                    mUnkf1c33e;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~SdpOfferAnswerHandler() /*override*/;

    virtual ::webrtc::PeerConnectionInterface::SignalingState signaling_state() const /*override*/;

    virtual ::webrtc::SessionDescriptionInterface const* local_description() const /*override*/;

    virtual ::webrtc::SessionDescriptionInterface const* remote_description() const /*override*/;

    virtual ::webrtc::SessionDescriptionInterface const* current_local_description() const /*override*/;

    virtual ::webrtc::SessionDescriptionInterface const* current_remote_description() const /*override*/;

    virtual ::webrtc::SessionDescriptionInterface const* pending_local_description() const /*override*/;

    virtual ::webrtc::SessionDescriptionInterface const* pending_remote_description() const /*override*/;

    virtual bool NeedsIceRestart(::std::string const& content_name) const /*override*/;

    virtual bool IceRestartPending(::std::string const& content_name) const /*override*/;

    virtual ::std::optional<::webrtc::SSLRole> GetDtlsRole(::std::string const& mid) const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI SdpOfferAnswerHandler(::webrtc::PeerConnectionSdpMethods* pc, ::webrtc::ConnectionContext* context);

    MCNAPI void AddIceCandidate(
        ::std::unique_ptr<::webrtc::IceCandidate> candidate,
        ::std::function<void(::webrtc::RTCError)> callback
    );

    MCNAPI bool AddIceCandidate(::webrtc::IceCandidate const* ice_candidate);

    MCNAPI ::webrtc::AddIceCandidateResult AddIceCandidateInternal(::webrtc::IceCandidate const* ice_candidate);

    MCNAPI void AddLocalIceCandidate(::webrtc::IceCandidate const* candidate);

    MCNAPI bool AddStream(::webrtc::MediaStreamInterface* local_stream);

    MCNAPI void AddUpToOneReceivingTransceiverOfType(::webrtc::MediaType media_type);

    MCNAPI void AllocateSctpSids();

    MCNAPI ::webrtc::RTCError ApplyLocalDescription(
        ::std::unique_ptr<::webrtc::SessionDescriptionInterface>        desc,
        ::std::map<::std::string, ::webrtc::ContentGroup const*> const& bundle_groups_by_mid
    );

    MCNAPI void
    ApplyRemoteDescription(::std::unique_ptr<::webrtc::SdpOfferAnswerHandler::RemoteDescriptionOperation> operation);

    MCNAPI void ApplyRemoteDescriptionUpdateTransceiverState(::webrtc::SdpType sdp_type);

    MCNAPI ::webrtc::RTCErrorOr<
        ::webrtc::scoped_refptr<::webrtc::RtpTransceiverProxyWithInternal<::webrtc::RtpTransceiver>>>
    AssociateTransceiver(
        ::webrtc::ContentSource      source,
        ::webrtc::SdpType            type,
        uint64                       mline_index,
        ::webrtc::ContentInfo const& content,
        ::webrtc::ContentInfo const* old_local_content,
        ::webrtc::ContentInfo const* old_remote_content
    );

    MCNAPI void ChangeSignalingState(::webrtc::PeerConnectionInterface::SignalingState signaling_state);

    MCNAPI bool CheckIfNegotiationIsNeeded();

    MCNAPI void Close();

#if defined(LL_PLAT_A)
    MCNAPI bool ConfiguredForMedia() const;
#endif

    MCNAPI void CreateAnswer(
        ::webrtc::CreateSessionDescriptionObserver*                     observer,
        ::webrtc::PeerConnectionInterface::RTCOfferAnswerOptions const& options
    );

    MCNAPI ::webrtc::RTCError CreateChannels(::webrtc::SessionDescription const& desc);

    MCNAPI void CreateOffer(
        ::webrtc::CreateSessionDescriptionObserver*                     observer,
        ::webrtc::PeerConnectionInterface::RTCOfferAnswerOptions const& options
    );

    MCNAPI void DestroyMediaChannels();

    MCNAPI void DoCreateAnswer(
        ::webrtc::PeerConnectionInterface::RTCOfferAnswerOptions const&     options,
        ::webrtc::scoped_refptr<::webrtc::CreateSessionDescriptionObserver> observer
    );

    MCNAPI void DoCreateOffer(
        ::webrtc::PeerConnectionInterface::RTCOfferAnswerOptions const&     options,
        ::webrtc::scoped_refptr<::webrtc::CreateSessionDescriptionObserver> observer
    );

    MCNAPI void DoSetLocalDescription(
        ::std::unique_ptr<::webrtc::SessionDescriptionInterface>                desc,
        ::webrtc::scoped_refptr<::webrtc::SetLocalDescriptionObserverInterface> observer
    );

    MCNAPI void
    DoSetRemoteDescription(::std::unique_ptr<::webrtc::SdpOfferAnswerHandler::RemoteDescriptionOperation> operation);

    MCNAPI void EnableSending();

#if defined(LL_PLAT_A)
    MCNAPI bool ExpectSetLocalDescription(::webrtc::SdpType type);

    MCNAPI bool ExpectSetRemoteDescription(::webrtc::SdpType type);
#endif

    MCNAPI void FillInMissingRemoteMids(::webrtc::SessionDescription* new_remote_description);

    MCNAPI ::webrtc::scoped_refptr<::webrtc::RtpTransceiverProxyWithInternal<::webrtc::RtpTransceiver>>
    FindAvailableTransceiverToReceive(::webrtc::MediaType media_type) const;

    MCNAPI ::webrtc::RTCErrorOr<::webrtc::ContentInfo const*>
    FindContentInfo(::webrtc::SessionDescriptionInterface const* description, ::webrtc::IceCandidate const* candidate);

    MCNAPI ::webrtc::ContentInfo const* FindMediaSectionForTransceiver(
        ::webrtc::RtpTransceiver const*              transceiver,
        ::webrtc::SessionDescriptionInterface const* sdesc
    ) const;

    MCNAPI void GenerateMediaDescriptionOptions(
        ::webrtc::SessionDescriptionInterface const* session_desc,
        ::webrtc::RtpTransceiverDirection            audio_direction,
        ::webrtc::RtpTransceiverDirection            video_direction,
        ::std::optional<uint64>*                     audio_index,
        ::std::optional<uint64>*                     video_index,
        ::std::optional<uint64>*                     data_index,
        ::webrtc::MediaSessionOptions*               session_options
    );

    MCNAPI void GenerateNegotiationNeededEvent();

    MCNAPI ::webrtc::MediaDescriptionOptions GetMediaDescriptionOptionsForActiveData(::std::string const& mid) const;

    MCNAPI ::webrtc::MediaDescriptionOptions GetMediaDescriptionOptionsForRejectedData(::std::string const& mid) const;

    MCNAPI void GetOptionsForAnswer(
        ::webrtc::PeerConnectionInterface::RTCOfferAnswerOptions const& offer_answer_options,
        ::webrtc::MediaSessionOptions*                                  session_options
    );

    MCNAPI void GetOptionsForOffer(
        ::webrtc::PeerConnectionInterface::RTCOfferAnswerOptions const& offer_answer_options,
        ::webrtc::MediaSessionOptions*                                  session_options
    );

    MCNAPI void GetOptionsForPlanBAnswer(
        ::webrtc::PeerConnectionInterface::RTCOfferAnswerOptions const& offer_answer_options,
        ::webrtc::MediaSessionOptions*                                  session_options
    );

    MCNAPI void GetOptionsForPlanBOffer(
        ::webrtc::PeerConnectionInterface::RTCOfferAnswerOptions const& offer_answer_options,
        ::webrtc::MediaSessionOptions*                                  session_options
    );

    MCNAPI void GetOptionsForUnifiedPlanAnswer(
        ::webrtc::PeerConnectionInterface::RTCOfferAnswerOptions const& offer_answer_options,
        ::webrtc::MediaSessionOptions*                                  session_options
    );

    MCNAPI void GetOptionsForUnifiedPlanOffer(
        ::webrtc::PeerConnectionInterface::RTCOfferAnswerOptions const& offer_answer_options,
        ::webrtc::MediaSessionOptions*                                  session_options
    );

    MCNAPI ::std::vector<::webrtc::scoped_refptr<::webrtc::RtpTransceiverProxyWithInternal<::webrtc::RtpTransceiver>>>
    GetReceivingTransceiversOfType(::webrtc::MediaType media_type);

    MCNAPI ::std::string GetSessionErrorMsg();

    MCNAPI ::std::optional<::webrtc::SSLRole> GuessSslRole() const;

    MCNAPI ::webrtc::RTCError
    HandleLegacyOfferOptions(::webrtc::PeerConnectionInterface::RTCOfferAnswerOptions const& options);

#if defined(LL_PLAT_A)
    MCNAPI bool HasNewIceCredentials();
#endif

    MCNAPI void Initialize(
        ::webrtc::PeerConnectionInterface::RTCConfiguration const&    configuration,
        ::std::unique_ptr<::webrtc::RTCCertificateGeneratorInterface> cert_generator,
        ::std::unique_ptr<::webrtc::VideoBitrateAllocatorFactory>     video_bitrate_allocator_factory,
        ::webrtc::ConnectionContext*                                  context,
        ::webrtc::CodecLookupHelper*                                  codec_lookup_helper
    );

#if defined(LL_PLAT_A)
    MCNAPI bool IsUnifiedPlan() const;

    MCNAPI void OnAudioTrackAdded(::webrtc::AudioTrackInterface* track, ::webrtc::MediaStreamInterface* stream);

    MCNAPI void OnAudioTrackRemoved(::webrtc::AudioTrackInterface* track, ::webrtc::MediaStreamInterface* stream);

    MCNAPI void OnOperationsChainEmpty();

    MCNAPI void OnVideoTrackAdded(::webrtc::VideoTrackInterface* track, ::webrtc::MediaStreamInterface* stream);

    MCNAPI void OnVideoTrackRemoved(::webrtc::VideoTrackInterface* track, ::webrtc::MediaStreamInterface* stream);
#endif

    MCNAPI void PlanBUpdateSendersAndReceivers(
        ::webrtc::ContentInfo const*             audio_content,
        ::webrtc::AudioContentDescription const* audio_desc,
        ::webrtc::ContentInfo const*             video_content,
        ::webrtc::VideoContentDescription const* video_desc
    );

    MCNAPI void PrepareForShutdown();

#if !defined(LL_PLAT_A)
    MCNAPI void ProcessRemovalOfRemoteTrack(
        ::webrtc::scoped_refptr<::webrtc::RtpTransceiverProxyWithInternal<::webrtc::RtpTransceiver>> transceiver,
        ::std::vector<::webrtc::scoped_refptr<::webrtc::RtpTransceiverInterface>>*                   remove_list,
        ::std::vector<::webrtc::scoped_refptr<::webrtc::MediaStreamInterface>>*                      removed_streams
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void ProcessRemovalOfRemoteTrack(
        ::webrtc::scoped_refptr<::webrtc::RtpTransceiverProxyWithInternal<::webrtc::RtpTransceiver>> const transceiver,
        ::std::vector<::webrtc::scoped_refptr<::webrtc::RtpTransceiverInterface>>*                         remove_list,
        ::std::vector<::webrtc::scoped_refptr<::webrtc::MediaStreamInterface>>* removed_streams
    );
#endif

    MCNAPI ::webrtc::RTCError PushdownMediaDescription(
        ::webrtc::SdpType                                               type,
        ::webrtc::ContentSource                                         source,
        ::std::map<::std::string, ::webrtc::ContentGroup const*> const& bundle_groups_by_mid
    );

    MCNAPI ::webrtc::RTCError PushdownTransportDescription(::webrtc::ContentSource source, ::webrtc::SdpType type);

    MCNAPI bool ReadyToUseRemoteCandidate(
        ::webrtc::IceCandidate const*                candidate,
        ::webrtc::SessionDescriptionInterface const* remote_desc,
        bool*                                        valid
    );

    MCNAPI bool RemoveIceCandidate(::webrtc::IceCandidate const* candidate);

    MCNAPI bool RemoveIceCandidates(::std::vector<::webrtc::Candidate> const& candidates);

    MCNAPI void RemoveLocalIceCandidates(::std::string_view mid, ::std::vector<::webrtc::Candidate> const& candidates);

    MCNAPI void RemoveRecvDirectionFromReceivingTransceiversOfType(::webrtc::MediaType media_type);

    MCNAPI void RemoveRemoteStreamsIfEmpty(
        ::std::vector<::webrtc::scoped_refptr<::webrtc::MediaStreamInterface>> const& remote_streams,
        ::std::vector<::webrtc::scoped_refptr<::webrtc::MediaStreamInterface>>*       removed_streams
    );

    MCNAPI void RemoveSenders(::webrtc::MediaType media_type);

    MCNAPI void RemoveStoppedTransceivers();

    MCNAPI void RemoveStream(::webrtc::MediaStreamInterface* local_stream);

    MCNAPI void RemoveUnusedChannels(::webrtc::SessionDescription const* desc);

    MCNAPI ::webrtc::RTCError ReplaceRemoteDescription(
        ::std::unique_ptr<::webrtc::SessionDescriptionInterface>  desc,
        ::webrtc::SdpType                                         sdp_type,
        ::std::unique_ptr<::webrtc::SessionDescriptionInterface>* replaced_description
    );

    MCNAPI void ReportInitialSdpMunging(bool had_local_description, ::webrtc::SdpType type);

    MCNAPI void RestartIce();

    MCNAPI ::webrtc::RTCError Rollback(::webrtc::SdpType desc_type);

#if defined(LL_PLAT_A)
    MCNAPI char const* SessionErrorToString(::webrtc::SdpOfferAnswerHandler::SessionError error) const;
#endif

    MCNAPI void SetAssociatedRemoteStreams(
        ::webrtc::scoped_refptr<::webrtc::RtpReceiverInternal>                  receiver,
        ::std::vector<::std::string> const&                                     stream_ids,
        ::std::vector<::webrtc::scoped_refptr<::webrtc::MediaStreamInterface>>* added_streams,
        ::std::vector<::webrtc::scoped_refptr<::webrtc::MediaStreamInterface>>* removed_streams
    );

    MCNAPI void SetLocalDescription(
        ::std::unique_ptr<::webrtc::SessionDescriptionInterface>                desc,
        ::webrtc::scoped_refptr<::webrtc::SetLocalDescriptionObserverInterface> observer
    );

    MCNAPI void SetLocalDescription(::webrtc::SetSessionDescriptionObserver* observer);

    MCNAPI void SetLocalDescription(
        ::webrtc::SetSessionDescriptionObserver* observer,
        ::webrtc::SessionDescriptionInterface*   desc_ptr
    );

    MCNAPI void SetLocalDescription(::webrtc::scoped_refptr<::webrtc::SetLocalDescriptionObserverInterface> observer);

    MCNAPI void SetRemoteDescription(
        ::std::unique_ptr<::webrtc::SessionDescriptionInterface>                 desc,
        ::webrtc::scoped_refptr<::webrtc::SetRemoteDescriptionObserverInterface> observer
    );

    MCNAPI void SetRemoteDescription(
        ::webrtc::SetSessionDescriptionObserver* observer,
        ::webrtc::SessionDescriptionInterface*   desc_ptr
    );

#if defined(LL_PLAT_A)
    MCNAPI void SetRemoteDescriptionPostProcess(bool was_answer);

    MCNAPI void SetSessionError(::webrtc::SdpOfferAnswerHandler::SessionError error, ::std::string const& error_desc);
#endif

    MCNAPI bool ShouldFireNegotiationNeededEvent(uint event_id);

    MCNAPI ::webrtc::RTCError UpdateDataChannelTransport(
        ::webrtc::ContentSource       source,
        ::webrtc::ContentInfo const&  content,
        ::webrtc::ContentGroup const* bundle_group
    );

    MCNAPI void UpdateEndedRemoteMediaStreams();

    MCNAPI void
    UpdateLocalSenders(::std::vector<::webrtc::StreamParams> const& streams, ::webrtc::MediaType media_type);

    MCNAPI void UpdateNegotiationNeeded();

    MCNAPI bool UpdatePayloadTypeDemuxingState(
        ::webrtc::ContentSource                                         source,
        ::std::map<::std::string, ::webrtc::ContentGroup const*> const& bundle_groups_by_mid
    );

    MCNAPI void UpdateRemoteSendersList(
        ::std::vector<::webrtc::StreamParams> const& streams,
        bool                                         default_sender_needed,
        ::webrtc::MediaType                          media_type,
        ::webrtc::StreamCollection*                  new_streams
    );

    MCNAPI ::webrtc::RTCError UpdateSessionState(
        ::webrtc::SdpType                                               type,
        ::webrtc::ContentSource                                         source,
        ::webrtc::SessionDescription const*                             description,
        ::std::map<::std::string, ::webrtc::ContentGroup const*> const& bundle_groups_by_mid
    );

    MCNAPI ::webrtc::RTCError UpdateTransceiverChannel(
        ::webrtc::scoped_refptr<::webrtc::RtpTransceiverProxyWithInternal<::webrtc::RtpTransceiver>> transceiver,
        ::webrtc::ContentInfo const&                                                                 content,
        ::webrtc::ContentGroup const*                                                                bundle_group
    );

    MCNAPI ::webrtc::RTCError UpdateTransceiversAndDataChannels(
        ::webrtc::ContentSource                                         source,
        ::webrtc::SessionDescriptionInterface const&                    new_session,
        ::webrtc::SessionDescriptionInterface const*                    old_local_description,
        ::webrtc::SessionDescriptionInterface const*                    old_remote_description,
        ::std::map<::std::string, ::webrtc::ContentGroup const*> const& bundle_groups_by_mid
    );

    MCNAPI bool UseCandidate(::webrtc::IceCandidate const* candidate);

    MCNAPI bool UseCandidatesInRemoteDescription();

    MCNAPI ::webrtc::RTCError ValidateSessionDescription(
        ::webrtc::SessionDescriptionInterface const*                    sdesc,
        ::webrtc::ContentSource                                         source,
        ::std::map<::std::string, ::webrtc::ContentGroup const*> const& bundle_groups_by_mid
    );

#if defined(LL_PLAT_A)
    MCNAPI ::webrtc::DataChannelController const* data_channel_controller() const;

    MCNAPI ::webrtc::DataChannelController* data_channel_controller();

    MCNAPI ::std::optional<bool> is_caller() const;
#endif

    MCNAPI ::webrtc::scoped_refptr<::webrtc::StreamCollectionInterface> local_streams();

#if defined(LL_PLAT_A)
    MCNAPI ::webrtc::MediaEngineInterface* media_engine() const;

    MCNAPI ::webrtc::Thread* network_thread() const;

    MCNAPI ::webrtc::PortAllocator const* port_allocator() const;

    MCNAPI ::webrtc::PortAllocator* port_allocator();
#endif

    MCNAPI ::webrtc::scoped_refptr<::webrtc::StreamCollectionInterface> remote_streams();

#if defined(LL_PLAT_A)
    MCNAPI ::webrtc::RtpTransmissionManager const* rtp_manager() const;

    MCNAPI ::webrtc::RtpTransmissionManager* rtp_manager();

    MCNAPI ::webrtc::Thread* signaling_thread() const;

    MCNAPI ::webrtc::TransceiverList const* transceivers() const;
#endif

    MCNAPI ::webrtc::TransceiverList* transceivers();

#if defined(LL_PLAT_A)
    MCNAPI ::webrtc::JsepTransportController const* transport_controller_n() const;

    MCNAPI ::webrtc::JsepTransportController* transport_controller_n();

    MCNAPI ::webrtc::JsepTransportController const* transport_controller_s() const;

    MCNAPI ::webrtc::JsepTransportController* transport_controller_s();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SdpOfferAnswerHandler& operator=(SdpOfferAnswerHandler const&);
    SdpOfferAnswerHandler();
    SdpOfferAnswerHandler(SdpOfferAnswerHandler const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::std::unique_ptr<::webrtc::SdpOfferAnswerHandler> Create(
        ::webrtc::PeerConnectionSdpMethods*                           pc,
        ::webrtc::PeerConnectionInterface::RTCConfiguration const&    configuration,
        ::std::unique_ptr<::webrtc::RTCCertificateGeneratorInterface> cert_generator,
        ::std::unique_ptr<::webrtc::VideoBitrateAllocatorFactory>     video_bitrate_allocator_factory,
        ::webrtc::ConnectionContext*                                  context,
        ::webrtc::CodecLookupHelper*                                  codec_lookup_helper
    );
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::webrtc::PeerConnectionSdpMethods* pc, ::webrtc::ConnectionContext* context);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::webrtc::PeerConnectionInterface::SignalingState $signaling_state() const;

    MCNAPI ::webrtc::SessionDescriptionInterface const* $local_description() const;

    MCNAPI ::webrtc::SessionDescriptionInterface const* $remote_description() const;

    MCNAPI ::webrtc::SessionDescriptionInterface const* $current_local_description() const;

    MCNAPI ::webrtc::SessionDescriptionInterface const* $current_remote_description() const;

    MCNAPI ::webrtc::SessionDescriptionInterface const* $pending_local_description() const;

    MCNAPI ::webrtc::SessionDescriptionInterface const* $pending_remote_description() const;

    MCNAPI bool $NeedsIceRestart(::std::string const& content_name) const;

    MCNAPI bool $IceRestartPending(::std::string const& content_name) const;

    MCNAPI ::std::optional<::webrtc::SSLRole> $GetDtlsRole(::std::string const& mid) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace webrtc
