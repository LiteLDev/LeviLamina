#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
struct zip_source_file_context;
struct zip_source_file_stat;
// clang-format on

namespace LibZipFns {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI void _zipClose(::zip_source_file_context* ctx);

MCNAPI bool _zipOpen(::zip_source_file_context* ctx);

MCNAPI int64 _zipRead(::zip_source_file_context* ctx, void* buf, uint64 len);

MCNAPI bool _zipSeek(::zip_source_file_context* ctx, void*, int64 offset, int whence);

MCNAPI bool _zipStat(::zip_source_file_context* ctx, ::zip_source_file_stat* st);

MCNAPI char* _zipStrdup(::zip_source_file_context*, char const* s);

MCNAPI int64 _zipTell(::zip_source_file_context* ctx, void*);
#endif

#if defined(LL_PLAT_A)
MCNAPI void _zipClose(::zip_source_file_context* ctx);

MCNAPI bool _zipOpen(::zip_source_file_context* ctx);

MCNAPI int64 _zipRead(::zip_source_file_context* ctx, void* buf, uint64 len);

MCNAPI bool _zipSeek(::zip_source_file_context* ctx, void*, int64 offset, int whence);

MCNAPI bool _zipStat(::zip_source_file_context* ctx, ::zip_source_file_stat* st);

MCNAPI char* _zipStrdup(::zip_source_file_context*, char const* s);

MCNAPI int64 _zipTell(::zip_source_file_context* ctx, void*);
#endif
// NOLINTEND

} // namespace LibZipFns
