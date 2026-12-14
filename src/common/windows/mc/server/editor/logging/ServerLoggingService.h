#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/LogChannel.h"
#include "mc/editor/logging/LogLevel.h"
#include "mc/editor/logging/LoggingService.h"

// auto generated forward declare list
// clang-format off
class HashedString;
class Player;
namespace Editor { class LogMessage; }
namespace Editor { class ServiceProviderCollection; }
namespace Editor { struct LogContent; }
// clang-format on

namespace Editor::Services {

class ServerLoggingService : public ::Editor::Services::LoggingService {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnk14ce41;
    ::ll::UntypedStorage<8, 24> mUnkec7a85;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::std::string_view getServiceName() const /*override*/;

    virtual void
    log(::Editor::LogContent            content,
        ::Player*                       player,
        ::Editor::LogLevel              level,
        ::std::vector<::HashedString>&& areaTags,
        ::Editor::LogChannel            logChannelMask,
        ::std::optional<bool>           alert) /*override*/;

    virtual void flush() /*override*/;

    virtual ::std::vector<::Editor::LogMessage> const& getMessages() const /*override*/;

    virtual ~ServerLoggingService() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit ServerLoggingService(::Editor::ServiceProviderCollection& providers);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ServerLoggingService& operator=(ServerLoggingService const&);
    ServerLoggingService();
    ServerLoggingService(ServerLoggingService const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Editor::ServiceProviderCollection& providers);
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::std::string_view $getServiceName() const;

    MCNAPI void $log(
        ::Editor::LogContent            content,
        ::Player*                       player,
        ::Editor::LogLevel              level,
        ::std::vector<::HashedString>&& areaTags,
        ::Editor::LogChannel            logChannelMask,
        ::std::optional<bool>           alert
    );

    MCNAPI void $flush();

    MCNAPI ::std::vector<::Editor::LogMessage> const& $getMessages() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftableForIEditorService();

    MCNAPI static void** $vftableForLoggingServiceProvider();
    // NOLINTEND
};

} // namespace Editor::Services
