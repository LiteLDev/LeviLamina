#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/RefCountInterface.h"
#include "mc/external/webrtc/StreamCollectionInterface.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class MediaStreamInterface; }
namespace webrtc { class MediaStreamTrackInterface; }
namespace webrtc { template <typename T0> class scoped_refptr; }
// clang-format on

namespace webrtc {

class StreamCollection : public ::webrtc::StreamCollectionInterface {
public:
    // StreamCollection inner types define
    using StreamVector = ::std::vector<::webrtc::scoped_refptr<::webrtc::MediaStreamInterface>>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnkbc7355;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual uint64 count() /*override*/;

    virtual ::webrtc::MediaStreamInterface* at(uint64 index) /*override*/;

    virtual ::webrtc::MediaStreamInterface* find(::std::string const& id) /*override*/;

    virtual ::webrtc::MediaStreamTrackInterface* FindAudioTrack(::std::string const& id) /*override*/;

    virtual ::webrtc::MediaStreamTrackInterface* FindVideoTrack(::std::string const& id) /*override*/;

    virtual ~StreamCollection() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void AddStream(::webrtc::scoped_refptr<::webrtc::MediaStreamInterface> stream);

    MCNAPI void RemoveStream(::webrtc::MediaStreamInterface* remove_stream);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StreamCollection() = default;

    explicit StreamCollection(::webrtc::StreamCollection*);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    StreamCollection& operator=(StreamCollection const&);
    StreamCollection(StreamCollection const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::webrtc::scoped_refptr<::webrtc::StreamCollection> Create();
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
    MCNAPI uint64 $count();

    MCNAPI ::webrtc::MediaStreamInterface* $at(uint64 index);

    MCNAPI ::webrtc::MediaStreamInterface* $find(::std::string const& id);

    MCNAPI ::webrtc::MediaStreamTrackInterface* $FindAudioTrack(::std::string const& id);

    MCNAPI ::webrtc::MediaStreamTrackInterface* $FindVideoTrack(::std::string const& id);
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
