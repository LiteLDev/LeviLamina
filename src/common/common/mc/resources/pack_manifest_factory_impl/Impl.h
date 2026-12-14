#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/resources/IPackManifestFactoryImpl.h"
#include "mc/world/level/GameType.h"

// auto generated forward declare list
// clang-format off
class AppPlatform;
namespace Bedrock { template <typename T0, typename T1> class Result; }
namespace Core { class Path; }
namespace Core { class PathView; }
// clang-format on

namespace PackManifestFactoryImpl {

class Impl : public ::IPackManifestFactoryImpl {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnk275134;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::Core::Path getInternalStoragePath() /*override*/;

    virtual ::Bedrock::Result<::std::string> readAssetFile(::Core::PathView filename) /*override*/;

    virtual ::std::optional<::GameType> readGameTypeFromLevelDat(::std::string const& levelDatContents) /*override*/;

    virtual ~Impl() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit Impl(::Bedrock::NotNullNonOwnerPtr<::AppPlatform>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Impl& operator=(Impl const&);
    Impl();
    Impl(Impl const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::Core::Path $getInternalStoragePath();

    MCNAPI ::Bedrock::Result<::std::string> $readAssetFile(::Core::PathView filename);

    MCNAPI ::std::optional<::GameType> $readGameTypeFromLevelDat(::std::string const& levelDatContents);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace PackManifestFactoryImpl
