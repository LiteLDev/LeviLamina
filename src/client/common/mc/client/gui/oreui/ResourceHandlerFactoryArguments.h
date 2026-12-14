#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/GeometryProtocolType.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class IDataDrivenUIRepository;
class IFileAccess;
class ResourcePackManager;
namespace Core { class FileSystem; }
namespace Gameface { class IResourceHandler; }
namespace OreUI { class ResourceAllowList; }
namespace OreUI { struct RegisterResourceHandlersArguments; }
namespace Social { class IUserManager; }
// clang-format on

namespace OreUI {

struct ResourceHandlerFactoryArguments {
public:
    // member variables
    // NOLINTBEGIN
    ::ResourcePackManager const&                              mPackManager;
    ::Bedrock::NotNullNonOwnerPtr<::Core::FileSystem>         mFileSystem;
    ::Bedrock::NotNullNonOwnerPtr<::IFileAccess>              mAppPackageFileAccess;
    ::Bedrock::NotNullNonOwnerPtr<::IFileAccess>              mRawFileAccess;
    ::Bedrock::NotNullNonOwnerPtr<::Social::IUserManager>     mUserManager;
    ::Bedrock::NotNullNonOwnerPtr<::OreUI::ResourceAllowList> mResourceAllowList;
    ::std::function<::std::unique_ptr<
        ::Gameface::IResourceHandler>(::OreUI::RegisterResourceHandlersArguments const&, ::OreUI::GeometryProtocolType)>
        mCreateGeometryAtlasResourceHandler;
    ::std::function<::std::unique_ptr<::Gameface::IResourceHandler>(::OreUI::RegisterResourceHandlersArguments const&)>
                                                             mCreateMinimapResourceHandler;
    ::Bedrock::NotNullNonOwnerPtr<::IDataDrivenUIRepository> mDataDrivenUIRepository;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ResourceHandlerFactoryArguments();

#if defined(LL_PLAT_A)
    MCNAPI ResourceHandlerFactoryArguments(::OreUI::ResourceHandlerFactoryArguments const&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    ResourceHandlerFactoryArguments& operator=(ResourceHandlerFactoryArguments const&);
    ResourceHandlerFactoryArguments();
    ResourceHandlerFactoryArguments(ResourceHandlerFactoryArguments const&);
#endif

#if defined(LL_PLAT_A)
    ResourceHandlerFactoryArguments& operator=(ResourceHandlerFactoryArguments const&);
    ResourceHandlerFactoryArguments();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::OreUI::ResourceHandlerFactoryArguments const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace OreUI
