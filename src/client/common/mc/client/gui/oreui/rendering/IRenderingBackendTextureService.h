#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Gameface::RenderUtils { struct TextureData; }
namespace cg { class ImageBuffer; }
namespace dragon { class ResolvedTextureResource; }
namespace dragon { struct TextureDescription; }
namespace mce { template <typename T0> class ClientResourcePointer; }
namespace mce { template <typename T0> class ServerResourcePointer; }
// clang-format on

namespace Gameface {

class IRenderingBackendTextureService {
public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    virtual ~IRenderingBackendTextureService() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~IRenderingBackendTextureService();
#endif

    virtual void createClearTexture(
        ::dragon::TextureDescription const&                              desc,
        ::mce::ClientResourcePointer<::dragon::ResolvedTextureResource>& result
    ) = 0;

    virtual void createTexture(
        ::dragon::TextureDescription const&                              desc,
        ::Gameface::RenderUtils::TextureData const&                      data,
        ::mce::ClientResourcePointer<::dragon::ResolvedTextureResource>& result
    ) = 0;

    virtual void createUninitializedTexture(
        ::dragon::TextureDescription const&                              desc,
        ::mce::ClientResourcePointer<::dragon::ResolvedTextureResource>& result
    ) = 0;

    virtual void update(
        ::mce::ServerResourcePointer<::dragon::ResolvedTextureResource> texture,
        uint                                                            x,
        uint                                                            y,
        ::cg::ImageBuffer&&                                             buffer
    ) = 0;

    virtual ::std::string createIdentifier(::std::string identifier) = 0;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::std::unique_ptr<::Gameface::IRenderingBackendTextureService> create();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace Gameface
