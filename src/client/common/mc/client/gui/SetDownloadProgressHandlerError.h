#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/resources/ImportFailure.h"
#include "mc/client/services/ms_graph/GraphResponse.h"
#include "mc/util/DownloadError.h"

struct SetDownloadProgressHandlerError {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string const                             id;
    ::std::function<void(::MSGraph::GraphResponse)> setSyncError;
    ::std::function<void(::DownloadError)>          setDownloadError;
    ::std::function<void(::MSGraph::GraphResponse)> setGraphError;
    ::std::function<void(::ImportFailure)>          setImportError;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~SetDownloadProgressHandlerError();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
