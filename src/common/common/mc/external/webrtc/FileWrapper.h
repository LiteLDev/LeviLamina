#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
struct __sFILE;
#endif
#if !defined(LL_PLAT_A)
struct _iobuf;
#endif
// clang-format on

namespace webrtc {

class FileWrapper : public ::ll::IndirectReturn<FileWrapper> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> LL_PLATVAL_CA(mUnkc4c98d, mUnk201f2f);
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI FileWrapper(::webrtc::FileWrapper&& other);

    MCNAPI bool Close();

    MCNAPI ::std::optional<uint64> FileSize();

    MCNAPI bool Flush();

    MCNAPI uint64 Read(void* buf, uint64 length);

    MCNAPI bool ReadEof() const;

    MCNAPI ::__sFILE* Release();

    MCNAPI bool SeekRelative(int64 offset);

    MCNAPI bool SeekTo(int64 position);

    MCNAPI bool Write(void const* buf, uint64 length);

    MCNAPI ::webrtc::FileWrapper& operator=(::webrtc::FileWrapper&& other);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FileWrapper() = default;

    FileWrapper(::webrtc::FileWrapper const&) = default;

#if !defined(LL_PLAT_A)
    FileWrapper(::webrtc::FileWrapper&& other) = default;

    explicit FileWrapper(::_iobuf*);
#endif

    ~FileWrapper() = default;

    ::webrtc::FileWrapper& operator=(::webrtc::FileWrapper const&) = default;

#if !defined(LL_PLAT_A)
    ::webrtc::FileWrapper& operator=(::webrtc::FileWrapper&& other) = default;
#endif

#if defined(LL_PLAT_A)
    explicit FileWrapper(::__sFILE*);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::webrtc::FileWrapper OpenReadOnly(::std::string_view file_name_utf8);

    MCNAPI static ::webrtc::FileWrapper OpenWriteOnly(::std::string_view file_name_utf8, int* error);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::webrtc::FileWrapper&& other);
#endif
    // NOLINTEND
};

} // namespace webrtc
