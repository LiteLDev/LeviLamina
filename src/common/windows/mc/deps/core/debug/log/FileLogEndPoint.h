#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/debug/log/LogEndPoint.h"

// auto generated forward declare list
// clang-format off
namespace Core { class Path; }
// clang-format on

namespace Bedrock {

class FileLogEndPoint : public ::Bedrock::LogEndPoint {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnke1e7c7;
    ::ll::UntypedStorage<8, 32> mUnk2e3df1;
    ::ll::UntypedStorage<8, 32> mUnk2caf74;
    ::ll::UntypedStorage<4, 4>  mUnk7142b0;
    ::ll::UntypedStorage<1, 1>  mUnk3bd3d8;
    ::ll::UntypedStorage<8, 32> mUnk76b39f;
    ::ll::UntypedStorage<8, 80> mUnkeff517;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~FileLogEndPoint() /*override*/ = default;

    virtual void log(char const*) /*override*/;

    virtual void flush() /*override*/;

    virtual void setEnabled(bool) /*override*/;

    virtual bool isEnabled() const /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FileLogEndPoint(::Core::Path, ::Core::Path, char const*);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FileLogEndPoint& operator=(FileLogEndPoint const&);
    FileLogEndPoint();
    FileLogEndPoint(FileLogEndPoint const&);
    // NOLINTEND
};

} // namespace Bedrock
