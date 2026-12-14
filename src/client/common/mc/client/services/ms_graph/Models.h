#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/client/services/ms_graph/ConflictBehavior.h"
#endif

// auto generated forward declare list
// clang-format off
namespace Bedrock { template <typename T0, typename T1> class Result; }
namespace Bedrock::Http { class Response; }
namespace Json { class Value; }
namespace MSGraph::Models { struct DriveItem; }
namespace MSGraph::Models { struct GraphError; }
// clang-format on

namespace MSGraph::Models {

// functions
// NOLINTBEGIN
MCNAPI ::Bedrock::Result<bool> areCTagsEqual(::std::string_view cTag1, ::std::string_view cTag2);

MCNAPI ::MSGraph::Models::DriveItem createDriveItemFromJson(::Json::Value const& json);

MCNAPI ::Bedrock::Result<::MSGraph::Models::DriveItem, ::MSGraph::Models::GraphError>
driveItemResponse(::Bedrock::Http::Response response);

MCNAPI bool isAlphaNum(uchar c);

#if defined(LL_PLAT_A)
MCNAPI ::std::string_view extractVersionFromCTag(::std::string_view cTag);

MCNAPI ::std::string toString(::MSGraph::Models::ConflictBehavior conflictBehavior);
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
MCNAPI ::std::string const& CONFLICTBEHAVIOR_FAIL();

MCNAPI ::std::string const& CONFLICTBEHAVIOR_RENAME();

MCNAPI ::std::string const& CONFLICTBEHAVIOR_REPLACE();
// NOLINTEND

} // namespace MSGraph::Models
