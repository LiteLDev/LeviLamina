#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/threading/TaskGroup.h"
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/events/TextProcessingEventOrigin.h"
#include "mc/server/TextFilteringProcessor.h"
#include "mc/server/safety/TextFilteringEvent.h"

// auto generated forward declare list
// clang-format off
class BlockCommandOrigin;
class CallbackToken;
class Player;
namespace Bedrock::Threading { template <typename T0> class Async; }
namespace Safety { struct TextFilterResult; }
// clang-format on

namespace Bedrock::Safety {

class MockTextFilteringProcessor : public ::TextFilteringProcessor {
public:
    // member variables
    // NOLINTBEGIN
    ::TaskGroup mTaskGroup;
    ::std::function<::CallbackToken(
        ::TextProcessingEventOrigin,
        ::std::vector<::std::string> const&,
        ::std::function<void(
            ::std::vector<::std::string> const&,
            ::std::vector<::std::string> const&,
            ::std::vector<::Safety::TextFilteringEvent> const&
        )>
    )>
        mProcessAnonymouseMessageFunc;
    ::std::function<::CallbackToken(
        ::Player const&,
        ::TextProcessingEventOrigin,
        ::std::vector<::std::string> const&,
        ::std::function<void(
            ::std::vector<::std::string> const&,
            ::std::vector<::std::string> const&,
            ::std::vector<::Safety::TextFilteringEvent> const&
        )>
    )>
        mProcessMessagesWithPlayerFunc;
    ::std::function<::CallbackToken(
        ::BlockCommandOrigin const&,
        ::TextProcessingEventOrigin,
        ::std::vector<::std::string> const&,
        ::std::function<void(
            ::std::vector<::std::string> const&,
            ::std::vector<::std::string> const&,
            ::std::vector<::Safety::TextFilteringEvent> const&
        )>
    )>
                            mProcessMessagesWithBlockOriginFunc;
    ::std::function<void()> mOnStartShutdownFunc;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~MockTextFilteringProcessor() /*override*/ = default;

    virtual ::CallbackToken processAnonymousMessages(
        ::TextProcessingEventOrigin,
        ::std::vector<::std::string> const&,
        ::std::function<void(
            ::std::vector<::std::string> const&,
            ::std::vector<::std::string> const&,
            ::std::vector<::Safety::TextFilteringEvent> const&
        )>
    ) /*override*/;

    virtual ::CallbackToken processMessages(
        ::Player const&,
        ::TextProcessingEventOrigin,
        ::std::vector<::std::string> const&,
        ::std::function<void(
            ::std::vector<::std::string> const&,
            ::std::vector<::std::string> const&,
            ::std::vector<::Safety::TextFilteringEvent> const&
        )>
    ) /*override*/;

    virtual ::CallbackToken processMessages(
        ::BlockCommandOrigin const&,
        ::TextProcessingEventOrigin,
        ::std::vector<::std::string> const&,
        ::std::function<void(
            ::std::vector<::std::string> const&,
            ::std::vector<::std::string> const&,
            ::std::vector<::Safety::TextFilteringEvent> const&
        )>
    ) /*override*/;

    virtual ::Bedrock::Threading::Async<::Safety::TextFilterResult>
    processAnonymousMessagesAsync(::TextProcessingEventOrigin, ::std::vector<::std::string> const&) /*override*/;

    virtual ::Bedrock::Threading::Async<::Safety::TextFilterResult> processMessagesAsync(
        ::Player const&,
        ::TextProcessingEventOrigin,
        ::std::vector<::std::string> const&
    ) /*override*/;

    virtual void onStartShutdown() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MockTextFilteringProcessor() = default;
    // NOLINTEND
};

} // namespace Bedrock::Safety
