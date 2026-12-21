#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Json { class Value; }
// clang-format on

namespace Editor::DataStore {

class DeprecatedEventFactory {
public:
    // DeprecatedEventFactory inner types declare
    // clang-format off
    struct SerializedEvent;
    // clang-format on

    // DeprecatedEventFactory inner types define
    enum class ClientActionEventType : int {
        ActionExecute = 1,
    };

    enum class ServerUXEventType : int {
        UpdateMenu                     = 3,
        DestroyMenu                    = 4,
        UpdateModalToolOption          = 7,
        DestroyModalToolOption         = 8,
        BindActionToControl            = 11,
        RemoveActionBindingFromControl = 12,
    };

    struct SerializedEvent {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 32> mUnk754218;
        ::ll::UntypedStorage<8, 32> mUnk9e6519;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~SerializedEvent();
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        SerializedEvent& operator=(SerializedEvent const&);
        SerializedEvent();
        SerializedEvent(SerializedEvent const&);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Json::Value buildNotificationPayload(::std::string const& dataTag, ::std::string const& payload);

    MCNAPI static ::Editor::DataStore::DeprecatedEventFactory::SerializedEvent
    getSerializedEvent(::Json::Value const& payload);

    MCNAPI static ::std::optional<::Editor::DataStore::DeprecatedEventFactory::SerializedEvent>
    tryGetSerializedEvent(::Json::Value const& payload);
    // NOLINTEND
};

} // namespace Editor::DataStore
