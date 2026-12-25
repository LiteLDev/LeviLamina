#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/gameplay/api/gameplayui/DataDrivenScreenInfo.h"
#include "mc/deps/core/utility/pub_sub/Publisher.h"
#if defined(LL_PLAT_C)
#include "mc/ui/DataDrivenScreenClosedReason.h"
#endif

// auto generated forward declare list
// clang-format off
class PacketSender;
#if defined(LL_PLAT_A)
namespace Bedrock::PubSub { class Subscription; }
#endif
namespace Bedrock::PubSub::ThreadModel { struct SingleThreaded; }
// clang-format on

namespace GameplayUI {

class DataDrivenScreenAPI {
public:
    // DataDrivenScreenAPI inner types define
    using ClientSideCloseCallback = ::std::function<void()>;

#if defined(LL_PLAT_C)
    using ClientSideCloseCallbackSignature = void();

    using ScreenClosedCallback = ::std::function<void(uint, ::DataDrivenScreenClosedReason)>;

    using ScreenClosedCallbackSignature = void(uint, ::DataDrivenScreenClosedReason);
#endif

    using ShowDataDrivenScreenCallback = ::std::function<void(::std::optional<::std::string>, ::std::optional<uint>)>;

#if defined(LL_PLAT_C)
    using ShowDataDrivenScreenCallbackSignature = void(::std::optional<::std::string>, ::std::optional<uint>);
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::PubSub::Publisher<
        void(::std::optional<::std::string>, ::std::optional<uint>),
        ::Bedrock::PubSub::ThreadModel::SingleThreaded,
        0>
        mShowDataDrivenScreenPublisher;
    ::Bedrock::PubSub::Publisher<void(), ::Bedrock::PubSub::ThreadModel::SingleThreaded, 0> mClientSideClosePublisher;
    ::std::optional<::GameplayUI::DataDrivenScreenInfo>                                     mCurrentScreen;
    ::PacketSender*                                                                         mPacketSender;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit DataDrivenScreenAPI(::PacketSender& packetSender);
#endif

    MCNAPI void clientSideCloseDataDrivenScreens();

    MCNAPI void closeAllDataDrivenScreens();

    MCNAPI void closeDataDrivenScreen(uint formId);

    MCNAPI void showDataDrivenScreen(::std::string const& screenId, uint formId, ::std::optional<uint> dataInstanceId);

#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::PubSub::Subscription
    subscribeToOnClientSideClose(::std::function<void()>&& onClientSideCloseCallback);

    MCNAPI ::Bedrock::PubSub::Subscription subscribeToOnServerShowDataDrivenScreen(
        ::std::function<void(::std::optional<::std::string>, ::std::optional<uint>)>&&
            onServerShowDataDrivenScreenCallback
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    explicit DataDrivenScreenAPI(::PacketSender& packetSender);
#endif

    ~DataDrivenScreenAPI() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DataDrivenScreenAPI();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::PacketSender& packetSender);
#endif
    // NOLINTEND
};

} // namespace GameplayUI
