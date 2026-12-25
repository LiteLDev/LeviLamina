#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class IFileAccess;
namespace gif { struct Gif; }
namespace mce { class Color; }
struct ColorMapObject;
struct GifFileType;
// clang-format on

namespace gif {

// functions
// NOLINTBEGIN
MCNAPI ::std::vector<::mce::Color> _copyColorTable(::ColorMapObject const& colorMap);

MCNAPI int _readViaFileAccess(::GifFileType* gifFile, uchar* buffer, int size);

MCNAPI ::std::optional<::gif::Gif>
getGifData(::std::string const& fileName, ::Bedrock::NotNullNonOwnerPtr<::IFileAccess>& fileAccess, bool getAllFrames);
// NOLINTEND

} // namespace gif
