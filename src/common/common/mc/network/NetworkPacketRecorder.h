#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/file/File.h"
#include "mc/network/Compressibility.h"
#include "mc/network/NetworkPeer.h"

class NetworkPacketRecorder : public ::NetworkPeer {
public:
    // member variables
    // NOLINTBEGIN
    ::std::chrono::steady_clock::time_point mLastPacketTime;
    bool                                    mRecordingToFile;
    ::Core::File                            mFile;
    bool                                    mIncludeSentPackets;
    bool                                    mIncludeReceivedPackets;
    bool                                    mToBase64;
    ::std::vector<int>                      mAllowList;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void sendPacket(::std::string const&, ::NetworkPeer::Reliability, ::Compressibility) /*override*/;

    virtual ::NetworkPeer::NetworkStatus getNetworkStatus() const /*override*/;

    virtual ::NetworkPeer::DataStatus
    _receivePacket(::std::string&, ::std::shared_ptr<::std::chrono::steady_clock::time_point> const&) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit NetworkPacketRecorder(::std::shared_ptr<::NetworkPeer>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    NetworkPacketRecorder();
    // NOLINTEND
};
