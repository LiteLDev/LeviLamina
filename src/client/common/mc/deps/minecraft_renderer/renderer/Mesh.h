#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core_graphics/enums/PrimitiveMode.h"
#include "mc/deps/minecraft_renderer/renderer/MeshData.h"
#include "mc/deps/minecraft_renderer/renderer/MeshDebugString.h"
#include "mc/deps/minecraft_renderer/resources/IndexBufferContainer.h"
#if defined(LL_PLAT_A)
#include "mc/deps/renderer/VertexField.h"
#endif

// auto generated forward declare list
// clang-format off
namespace brstd { template <typename T0, uint64 T1> class static_vector; }
namespace dragon { struct RenderMetadata; }
namespace dragon::mesh { class Mesh; }
namespace mce { class MaterialPtr; }
namespace mce { class MeshContext; }
namespace mce { class TexturePtr; }
#if defined(LL_PLAT_A)
namespace mce { class VertexFormat; }
#endif
namespace mce { struct BufferResourceService; }
namespace mce { struct ClientTexture; }
namespace mce { struct ServerTexture; }
namespace mce { struct VertexLayout; }
struct OffscreenCaptureDescription;
// clang-format on

namespace mce {

class Mesh : public ::mce::IndexBufferContainer {
public:
    // Mesh inner types define
    using Index = uint;

    using TextureList = ::brstd::static_vector<
        ::std::variant<::std::monostate, ::mce::TexturePtr, ::mce::ClientTexture, ::mce::ServerTexture>,
        8>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::variant<::std::monostate, uint64, ::glm::ivec3> mCacheKey;
    bool                                                   mTemporary;
    ::mce::PrimitiveMode                                   mPrimitiveMode;
    ::mce::MeshDebugString                                 mDebugName;
    ::std::weak_ptr<::mce::BufferResourceService>          mBufferResourceService;
    ::mce::MeshData                                        mMeshData;
    ::ll::UntypedStorage<8, 16>                            mVertexBuffer;
    ::ll::UntypedStorage<8, 16>                            mAttributeBuffer;
    ::std::optional<uint>                                  mVertexCount;
    ::ll::UntypedStorage<2, 110>                           mVertexLayout;
    ::std::vector<uchar>                                   mRawData;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI Mesh();
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI) Mesh(::mce::Mesh const& rhs);

    LL_PLATVAL_SC(MCNAPI, MCAPI) Mesh(::mce::Mesh&& c);

#if defined(LL_PLAT_C)
    MCAPI Mesh(
        ::std::shared_ptr<::mce::BufferResourceService>& bufferResourceService,
        ::mce::MeshData&&                                data,
        bool                                             temporary,
        ::std::string_view                               debugName
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI Mesh(
        ::std::shared_ptr<::mce::BufferResourceService>& bufferResourceService,
        ::mce::MeshData&&                                data,
        bool const                                       temporary,
        ::std::string_view const                         debugName
    );
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI) ~Mesh();

#if defined(LL_PLAT_C)
    MCNAPI bool _loadBlankData(::mce::BufferResourceService& bufferResourceService, ::std::string_view debugName) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool
    _loadBlankData(::mce::BufferResourceService& bufferResourceService, ::std::string_view const debugName) const;
#endif

#if defined(LL_PLAT_C)
    MCNAPI bool _loadRawData(::mce::BufferResourceService& bufferResourceService, ::std::string_view debugName) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool
    _loadRawData(::mce::BufferResourceService& bufferResourceService, ::std::string_view const debugName) const;
#endif

    MCNAPI void _move(::mce::Mesh& rhs);

#if defined(LL_PLAT_C)
    MCNAPI void _renderMesh(
        ::mce::MeshContext&       meshContext,
        ::mce::MaterialPtr const& materialPtr,
        ::brstd::static_vector<
            ::std::variant<::std::monostate, ::mce::TexturePtr, ::mce::ClientTexture, ::mce::ServerTexture>,
            8>                                    textures,
        uint                                      startOffset,
        uint                                      count,
        ::OffscreenCaptureDescription const&      offscreenCaptureDescription,
        ::mce::IndexBufferContainer const*        overrideIndexBuffer,
        ::std::optional<::dragon::RenderMetadata> renderMetadata
    ) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI void _renderMesh(
        ::mce::MeshContext&       meshContext,
        ::mce::MaterialPtr const& materialPtr,
        ::brstd::static_vector<
            ::std::variant<::std::monostate, ::mce::TexturePtr, ::mce::ClientTexture, ::mce::ServerTexture>,
            8> const                              textures,
        uint                                      startOffset,
        uint                                      count,
        ::OffscreenCaptureDescription const&      offscreenCaptureDescription,
        ::mce::IndexBufferContainer const*        overrideIndexBuffer,
        ::std::optional<::dragon::RenderMetadata> renderMetadata
    ) const;
#endif

    MCNAPI bool areBuffersValid() const;

    MCNAPI void generateHALData(::mce::VertexLayout const* forcedLayout, bool splitStream) const;

#if defined(LL_PLAT_A)
    MCNAPI uint64 getMeshVertexCount() const;
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI)::gsl::span<uchar const> getRawData() const;

#if defined(LL_PLAT_A)
    MCNAPI ::mce::VertexFormat const& getVertexFormat(uint stream) const;

    MCNAPI ::mce::VertexLayout const& getVertexLayout() const;

    MCNAPI bool hasField(::mce::VertexField const type) const;

    MCNAPI bool isTemporary() const;
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI) bool isValid() const;

    MCNAPI void load(::mce::BufferResourceService& bufferResourceService);

    MCNAPI operator ::dragon::mesh::Mesh() const;

#if defined(LL_PLAT_A)
    MCNAPI ::mce::Mesh& operator=(::mce::Mesh&& rhs);
#endif

    MCNAPI void prepareAsEmptyData(::mce::VertexLayout const& forcedLayout) const;

    MCNAPI void prepareRenderData(::mce::VertexLayout const& forcedLayout) const;

#if defined(LL_PLAT_A)
    MCNAPI void releaseVertexBuffer();
#endif

#if defined(LL_PLAT_C)
    MCAPI void renderMesh(
        ::mce::MeshContext&                      meshContext,
        ::mce::MaterialPtr const&                materialPtr,
        ::gsl::span<::mce::ClientTexture const*> textures,
        uint                                     startOffset,
        uint                                     count,
        ::OffscreenCaptureDescription const&     offscreenCaptureDescription,
        ::mce::IndexBufferContainer const*       overrideIndexBuffer
    ) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI void renderMesh(
        ::mce::MeshContext&                                                              meshContext,
        ::mce::MaterialPtr const&                                                        materialPtr,
        ::std::initializer_list<::std::reference_wrapper<::mce::TexturePtr const>> const textures,
        uint                                                                             startOffset,
        uint                                                                             count,
        ::OffscreenCaptureDescription const&                                             offscreenCaptureDescription,
        ::mce::IndexBufferContainer const*                                               overrideIndexBuffer
    ) const;
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void renderMesh(
        ::mce::MeshContext&       meshContext,
        ::mce::MaterialPtr const& materialPtr,
        ::std::variant<::std::monostate, ::mce::TexturePtr, ::mce::ClientTexture, ::mce::ServerTexture> const& texture,
        uint                                 startOffset,
        uint                                 count,
        ::OffscreenCaptureDescription const& offscreenCaptureDescription,
        ::mce::IndexBufferContainer const*   overrideIndexBuffer
    ) const;

#if defined(LL_PLAT_A)
    MCNAPI void renderMesh(
        ::mce::MeshContext&                  meshContext,
        ::mce::MaterialPtr const&            materialPtr,
        uint                                 startOffset,
        uint                                 count,
        ::OffscreenCaptureDescription const& offscreenCaptureDescription,
        ::mce::IndexBufferContainer const*   overrideIndexBuffer
    ) const;
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void renderMesh(
        ::mce::MeshContext&             meshContext,
        ::dragon::RenderMetadata const& renderMetadata,
        ::mce::MaterialPtr const&       materialPtr,
        ::std::variant<::std::monostate, ::mce::TexturePtr, ::mce::ClientTexture, ::mce::ServerTexture> const& texture,
        uint                               startOffset,
        uint                               count,
        ::mce::IndexBufferContainer const* overrideIndexBuffer
    ) const;

    MCNAPI void reset();

#if defined(LL_PLAT_A)
    MCNAPI void renderMesh(
        ::mce::MeshContext&                        meshContext,
        ::mce::MaterialPtr const&                  materialPtr,
        ::gsl::span<::mce::TexturePtr const> const textures,
        uint                                       startOffset,
        uint                                       count,
        ::OffscreenCaptureDescription const&       offscreenCaptureDescription,
        ::mce::IndexBufferContainer const*         overrideIndexBuffer
    ) const;

    MCNAPI void renderMesh(
        ::mce::MeshContext&                            meshContext,
        ::mce::MaterialPtr const&                      materialPtr,
        ::gsl::span<::mce::ClientTexture const*> const textures,
        uint                                           startOffset,
        uint                                           count,
        ::OffscreenCaptureDescription const&           offscreenCaptureDescription,
        ::mce::IndexBufferContainer const*             overrideIndexBuffer
    ) const;

    MCNAPI void renderMesh(
        ::mce::MeshContext&                            meshContext,
        ::mce::MaterialPtr const&                      materialPtr,
        ::gsl::span<::mce::ServerTexture const*> const textures,
        uint                                           startOffset,
        uint                                           count,
        ::OffscreenCaptureDescription const&           offscreenCaptureDescription,
        ::mce::IndexBufferContainer const*             overrideIndexBuffer
    ) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    Mesh() = default;
#endif

    ::mce::Mesh& operator=(::mce::Mesh const&&);

#if defined(LL_PLAT_C)
    ::mce::Mesh& operator=(::mce::Mesh&& rhs) = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Mesh& operator=(Mesh const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI) void* $constructor(::mce::Mesh const& rhs);

    LL_PLATVAL_SC(MCNAPI, MCAPI) void* $constructor(::mce::Mesh&& c);

#if defined(LL_PLAT_C)
    MCAPI void* $constructor(
        ::std::shared_ptr<::mce::BufferResourceService>& bufferResourceService,
        ::mce::MeshData&&                                data,
        bool                                             temporary,
        ::std::string_view                               debugName
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::std::shared_ptr<::mce::BufferResourceService>& bufferResourceService,
        ::mce::MeshData&&                                data,
        bool const                                       temporary,
        ::std::string_view const                         debugName
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI) void $destructor();
    // NOLINTEND
};

} // namespace mce
