#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace web::http::details::chunked_encoding {

// functions
// NOLINTBEGIN
MCNAPI uint64 add_chunked_delimiters(uchar* data, uint64 buffer_size, uint64 bytes_read);
// NOLINTEND

} // namespace web::http::details::chunked_encoding
