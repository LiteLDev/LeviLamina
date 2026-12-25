#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/network/Compressibility.h"
#include "mc/network/NetworkPeer.h"

// auto generated forward declare list
// clang-format off
namespace Crypto::Hash { class HMAC; }
namespace Crypto::Symmetric { class Symmetric; }
// clang-format on

class EncryptedNetworkPeer : public ::NetworkPeer {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::Crypto::Symmetric::Symmetric> mDecryption;
    ::std::unique_ptr<::Crypto::Hash::HMAC>           mEncryptionMAC;
    ::std::unique_ptr<::Crypto::Symmetric::Symmetric> mEncryption;
    ::std::unique_ptr<::Crypto::Hash::HMAC>           mDecryptionMAC;
    uint64                                            mSendCounter;
    uint64                                            mReceiveCounter;
    ::std::string                                     mSendEncryptedDataBuffer;
    ::std::string                                     mSendSignedDataBuffer;
    ::std::string                                     mRecvEncryptedDataBuffer;
    ::std::string                                     mRecvSignedDataBuffer;
    ::std::string                                     mRecvDecryptedDataBuffer;
    bool                                              mSkipEncryption;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~EncryptedNetworkPeer() /*override*/;

    virtual void sendPacket(
        ::std::string const&       data,
        ::NetworkPeer::Reliability reliability,
        ::Compressibility          compressible
    ) /*override*/;

    virtual ::NetworkPeer::NetworkStatus getNetworkStatus() const /*override*/;

    virtual bool isEncrypted() const /*override*/;

    virtual ::NetworkPeer::DataStatus _receivePacket(
        ::std::string&                                                    outData,
        ::std::shared_ptr<::std::chrono::steady_clock::time_point> const& timepointPtr
    ) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit EncryptedNetworkPeer(::std::shared_ptr<::NetworkPeer> peer);
#endif

    MCNAPI void enableEncryption(::std::string const& symmetricKey);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit EncryptedNetworkPeer(::std::shared_ptr<::NetworkPeer> peer);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EncryptedNetworkPeer();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::shared_ptr<::NetworkPeer> peer);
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
    MCNAPI void
    $sendPacket(::std::string const& data, ::NetworkPeer::Reliability reliability, ::Compressibility compressible);

    MCNAPI ::NetworkPeer::NetworkStatus $getNetworkStatus() const;

    MCNAPI bool $isEncrypted() const;

    MCNAPI ::NetworkPeer::DataStatus $_receivePacket(
        ::std::string&                                                    outData,
        ::std::shared_ptr<::std::chrono::steady_clock::time_point> const& timepointPtr
    );
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
