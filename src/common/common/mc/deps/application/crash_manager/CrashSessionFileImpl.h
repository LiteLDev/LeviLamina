#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/application/crash_manager/CrashSessionFile.h"

// auto generated forward declare list
// clang-format off
namespace Core { class Path; }
namespace Core { template <typename T0> class PathBuffer; }
// clang-format on

namespace Bedrock {

class CrashSessionFileImpl : public ::Bedrock::CrashSessionFile {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16>                    mUnk17c84f;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk282420;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CrashSessionFileImpl() /*override*/ = default;

    virtual ::Core::PathBuffer<::std::string> const& configure(::Core::Path const&) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CrashSessionFileImpl() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CrashSessionFileImpl& operator=(CrashSessionFileImpl const&);
    CrashSessionFileImpl(CrashSessionFileImpl const&);
    // NOLINTEND
};

} // namespace Bedrock
