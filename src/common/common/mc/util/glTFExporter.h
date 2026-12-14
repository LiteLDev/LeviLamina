#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Core { class Path; }
#if defined(LL_PLAT_A)
namespace Core { template <typename T0> class PathBuffer; }
#endif
#if !defined(LL_PLAT_S)
namespace Json { class Value; }
namespace glTF { struct Accessor; }
#endif
#if defined(LL_PLAT_A)
namespace glTF { struct Asset; }
#endif
#if !defined(LL_PLAT_S)
namespace glTF { struct Buffer; }
namespace glTF { struct BufferView; }
namespace glTF { struct Image; }
namespace glTF { struct Material; }
namespace glTF { struct Mesh; }
namespace glTF { struct Node; }
namespace glTF { struct Sampler; }
namespace glTF { struct Scene; }
namespace glTF { struct Texture; }
#endif
// clang-format on

class glTFExporter {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>                   mUnk154b30;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>                   mUnkcc8a2f;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>                   mUnk32f416;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>                   mUnk472ff5;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>                   mUnk40d5bd;
    ::ll::UntypedStorage<1, 1>                                       mUnkfc1c68;
    ::ll::UntypedStorage<8, 24>                                      mUnkbf4922;
    ::ll::UntypedStorage<8, 24>                                      mUnk384c4a;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(160, 120)>                 mUnk676ae4;
    ::ll::UntypedStorage<8, 24>                                      mUnk182299;
    ::ll::UntypedStorage<8, 24>                                      mUnk957241;
    ::ll::UntypedStorage<8, 24>                                      mUnka126a3;
    ::ll::UntypedStorage<8, 24>                                      mUnk4ecbc0;
    ::ll::UntypedStorage<8, 24>                                      mUnkd6f51b;
    ::ll::UntypedStorage<8, 24>                                      mUnkff3ce0;
    ::ll::UntypedStorage<8, 24>                                      mUnke017f4;
    ::ll::UntypedStorage<8, 24>                                      mUnk3ba451;
    ::ll::UntypedStorage<8, 24>                                      mUnkc0463e;
    ::ll::UntypedStorage<8, 24>                                      mUnkc9c0ae;
    ::ll::UntypedStorage<8, 24>                                      mUnkeb3bb7;
    ::ll::UntypedStorage<4, 4>                                       mUnk5a2a69;
    ::ll::UntypedStorage<8, 24>                                      mUnk504022;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnk8919d6;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    virtual ~glTFExporter() = default;
#endif

#if !defined(LL_PLAT_S)
    virtual ~glTFExporter();
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI glTFExporter(::Core::Path const& folderPath, ::std::string const& modelName);

    MCNAPI bool _hasMaterial(::std::string const& materialName);

    MCNAPI void _serialize(::Json::Value& root);

    MCNAPI int addAccessor(::glTF::Accessor& accessor);

    MCNAPI uint64 addBinaryBuffer(::Core::Path const& filePath, uchar const* data, uint64 size);

    MCNAPI int addBuffer(::glTF::Buffer& buffer);

    MCNAPI int addBufferView(::glTF::BufferView& bufferView);

    MCNAPI void addExtension(::std::string const& extension);

    MCNAPI int addImage(::glTF::Image& image);

    MCNAPI int addMaterial(::glTF::Material& material);

    MCNAPI int addMesh(::glTF::Mesh& mesh);

    MCNAPI int addNode(::glTF::Node& node);

    MCNAPI void addNodeChild(int nodeID, int childNodeID);

    MCNAPI int addSampler(::glTF::Sampler& sampler);

    MCNAPI int addScene(::glTF::Scene& scene);

    MCNAPI int addTexture(::glTF::Texture& texture);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::string const& getBinaryFileName() const;

    MCNAPI ::Core::PathBuffer<::std::string> const& getBinaryFilePath() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI int getMaterialID(::std::string const& materialName);
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool hasBuffer(int bufferID);

    MCNAPI bool hasMaterial(::std::string const& materialName);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void serialize();
#endif

#if defined(LL_PLAT_A)
    MCNAPI void setAsset(::glTF::Asset const& asset);

    MCNAPI void setDefaultScene(int sceneName);

    MCNAPI int updateBufferSize(int bufferID, int bufferSize);

    MCNAPI bool useBinary() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    glTFExporter(::Core::Path const& folderPath, ::std::string const& modelName);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    glTFExporter& operator=(glTFExporter const&);
    glTFExporter();
    glTFExporter(glTFExporter const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(::Core::Path const& folderPath, ::std::string const& modelName);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
