#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/QueryBase.h"
#include "mc/deps/core/minecraft/threading/EnableFIFOQueueForMainThread.h"
#include "mc/deps/core/minecraft/threading/EnableQueueForMainThread.h"
#include "mc/deps/core/threading/EnableQueueForThread.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"

// auto generated forward declare list
// clang-format off
class ITTSEventManager;
namespace OreUI { class ClientDependencies; }
// clang-format on

namespace OreUI {

class ScreenReaderQuery : public ::OreUI::QueryBase<::OreUI::ScreenReaderQuery>,
                          public ::Bedrock::Threading::EnableFIFOQueueForMainThread {
public:
    // member variables
    // NOLINTBEGIN
    ::std::weak_ptr<::ITTSEventManager>              mTTSEventManager;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> mIsChatTextToSpeechEnabled;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> mIsUITextToSpeechEnabled;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> mIsIdle;
    ::Bedrock::PubSub::Subscription                  mChatTextToSpeechSubscription;
    ::Bedrock::PubSub::Subscription                  mUITextToSpeechSubscription;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void update(double time) /*override*/;

    virtual ~ScreenReaderQuery() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit ScreenReaderQuery(::OreUI::ClientDependencies const& client);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScreenReaderQuery();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::OreUI::ClientDependencies const& client);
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
    MCNAPI void $update(double time);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForEnableFIFOQueueForMainThread();

    MCNAPI static void** $vftableForPropertyObject();
#endif
    // NOLINTEND
};

} // namespace OreUI
