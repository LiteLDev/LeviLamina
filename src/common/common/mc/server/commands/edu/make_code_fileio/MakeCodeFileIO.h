#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/server/commands/edu/make_code_fileio/MakeCodeFileResult.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
namespace CodeBuilder { class IRequestHandler; }
namespace CodeBuilder { struct RequestHeader; }
#endif
namespace MakeCodeFileIO { struct MakeCodeFileIOReadResult; }
// clang-format on

namespace MakeCodeFileIO {

// functions
// NOLINTBEGIN
MCNAPI ::MakeCodeFileIO::MakeCodeFileIOReadResult readFile(::std::string const& filePath);

MCNAPI ::MakeCodeFileIO::MakeCodeFileResult writeFile(::std::string const& filePath, ::std::string const& input);

#if !defined(LL_PLAT_S)
MCNAPI void openFilePicker(
    ::std::string&                      resultPath,
    ::CodeBuilder::IRequestHandler&     sender,
    ::CodeBuilder::RequestHeader const& header
);
#endif
// NOLINTEND

} // namespace MakeCodeFileIO
