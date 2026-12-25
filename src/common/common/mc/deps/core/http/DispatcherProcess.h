#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/http/DispatcherInterface.h"

namespace Bedrock::Http {

class DispatcherProcess : public ::Bedrock::Http::DispatcherInterface,
                          public ::std::enable_shared_from_this<::Bedrock::Http::DispatcherProcess> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk2981b7;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~DispatcherProcess() /*override*/;

    virtual void initialize();

    virtual void shutdown();

    virtual void suspend();

    virtual void resume();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit DispatcherProcess(::std::shared_ptr<::Bedrock::Http::DispatcherProcess> childProcess);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DispatcherProcess& operator=(DispatcherProcess const&);
    DispatcherProcess();
    DispatcherProcess(DispatcherProcess const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::shared_ptr<::Bedrock::Http::DispatcherProcess> childProcess);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $initialize();

    MCNAPI void $shutdown();

    MCNAPI void $suspend();

    MCNAPI void $resume();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace Bedrock::Http
