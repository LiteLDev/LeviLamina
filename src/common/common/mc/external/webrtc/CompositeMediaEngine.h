#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/MediaEngineInterface.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class FieldTrialsView; }
namespace webrtc { class VideoEngineInterface; }
namespace webrtc { class VoiceEngineInterface; }
// clang-format on

namespace webrtc {

class CompositeMediaEngine : public ::webrtc::MediaEngineInterface {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk1bcf6a;
    ::ll::UntypedStorage<8, 8> mUnkc0daa1;
    ::ll::UntypedStorage<8, 8> mUnke44503;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~CompositeMediaEngine() /*override*/ = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~CompositeMediaEngine() /*override*/;
#endif

    virtual bool Init() /*override*/;

#if defined(LL_PLAT_A)
    virtual ::webrtc::VoiceEngineInterface& voice() /*override*/;

    virtual ::webrtc::VideoEngineInterface& video() /*override*/;
#endif

    virtual ::webrtc::VoiceEngineInterface const& voice() const /*override*/;

#if !defined(LL_PLAT_A)
    virtual ::webrtc::VoiceEngineInterface& voice() /*override*/;
#endif

    virtual ::webrtc::VideoEngineInterface const& video() const /*override*/;

#if !defined(LL_PLAT_A)
    virtual ::webrtc::VideoEngineInterface& video() /*override*/;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI CompositeMediaEngine(
        ::std::unique_ptr<::webrtc::FieldTrialsView>      trials,
        ::std::unique_ptr<::webrtc::VoiceEngineInterface> audio_engine,
        ::std::unique_ptr<::webrtc::VideoEngineInterface> video_engine
    );

    MCNAPI CompositeMediaEngine(
        ::std::unique_ptr<::webrtc::VoiceEngineInterface> audio_engine,
        ::std::unique_ptr<::webrtc::VideoEngineInterface> video_engine
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    CompositeMediaEngine(
        ::std::unique_ptr<::webrtc::FieldTrialsView>      trials,
        ::std::unique_ptr<::webrtc::VoiceEngineInterface> audio_engine,
        ::std::unique_ptr<::webrtc::VideoEngineInterface> video_engine
    );

    CompositeMediaEngine(
        ::std::unique_ptr<::webrtc::VoiceEngineInterface> audio_engine,
        ::std::unique_ptr<::webrtc::VideoEngineInterface> video_engine
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CompositeMediaEngine& operator=(CompositeMediaEngine const&);
    CompositeMediaEngine();
    CompositeMediaEngine(CompositeMediaEngine const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::std::unique_ptr<::webrtc::FieldTrialsView>      trials,
        ::std::unique_ptr<::webrtc::VoiceEngineInterface> audio_engine,
        ::std::unique_ptr<::webrtc::VideoEngineInterface> video_engine
    );

    MCNAPI void* $constructor(
        ::std::unique_ptr<::webrtc::VoiceEngineInterface> audio_engine,
        ::std::unique_ptr<::webrtc::VideoEngineInterface> video_engine
    );
#endif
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
#if defined(LL_PLAT_A)
    MCNAPI bool $Init();

    MCNAPI ::webrtc::VoiceEngineInterface& $voice();

    MCNAPI ::webrtc::VideoEngineInterface& $video();

    MCNAPI ::webrtc::VoiceEngineInterface const& $voice() const;

    MCNAPI ::webrtc::VideoEngineInterface const& $video() const;
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace webrtc
