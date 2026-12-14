#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class SemVersionConstant;
#if defined(LL_PLAT_S)
namespace Bedrock { template <typename T0, typename T1> class Result; }
#endif
namespace Bedrock::Resources { struct BakeConfig; }
#if defined(LL_PLAT_S)
namespace Bedrock::Resources::Archive { class Builder; }
namespace Core { class Path; }
namespace Core { class PathView; }
#endif
// clang-format on

namespace Bedrock::Resources {

class BakeTool {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(168, 120)>                      mUnk52005a;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)>                        mUnk75d584;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(2856, 2688)> mUnk38ca76;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(72, 64)>                        mUnkccbb79;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    MCNAPI explicit BakeTool(::Bedrock::Resources::BakeConfig config);

    MCNAPI int bake();

    MCNAPI int bakeBrpak();

    MCNAPI int bakeFilesInFolder(::Core::PathView srcPath, ::Core::PathView dstPath, ::Core::PathView dstArchivePath);

    MCNAPI int bakeSinglePack(::Core::PathView packRoot, ::Core::PathView destPath);

    MCNAPI void copyLooseFiles(::Core::PathView packRoot, ::Core::PathView destPath);

    MCNAPI ::Bedrock::Result<void>
    copyManifestWithVersionStamp(::Core::PathView sourcePath, ::Core::PathView destPath, ::SemVersionConstant version);

    MCNAPI ::Bedrock::Result<void> copyRegularFile(::Core::PathView sourcePath, ::Core::PathView destPath);

    MCNAPI ::std::vector<::Core::Path> gatherFilesRecursively(
        ::Core::PathView                                                            srcPath,
        ::Core::PathView                                                            dstPath,
        ::Core::PathView                                                            dstArchivePath,
        ::std::function<void(::Core::PathView, ::Core::PathView, ::Core::PathView)> processDirectoryFunc
    );

    MCNAPI int
    optimizeFilesInFolder(::Core::PathView srcPath, ::Core::PathView dstPath, ::Core::PathView dstArchivePath);

    MCNAPI void optimizeFilesWithArchive(
        ::Bedrock::Resources::Archive::Builder* archive,
        ::Core::PathView                        dstLoosePath,
        ::std::vector<::Core::Path> const&      gatheredFiles,
        bool                                    doCopy,
        bool                                    skipOptimization,
        ::std::vector<::Core::Path>*            outFullyArchivedFiles
    );

    MCNAPI int optimizeSinglePack(::Core::PathView packRoot, ::Core::PathView destPath);

    MCNAPI void outputLog() const;

    MCNAPI int packageBrpakSinglePack(::Core::PathView packRoot, ::Core::PathView destPath);

    MCNAPI void processFilesInFolder(
        ::Core::PathView                                                            packRoot,
        ::Core::PathView                                                            destPath,
        ::Core::PathView                                                            archivesRoot,
        ::std::function<void(::Core::PathView, ::Core::PathView, ::Core::PathView)> processDirectoryFunc
    );

    MCNAPI void processSubPacks(
        ::Core::PathView                                          packRoot,
        ::Core::PathView                                          destPath,
        ::std::function<void(::Core::PathView, ::Core::PathView)> processSubPackFunc
    );

    MCNAPI bool shouldCopyLooseSource(::Core::PathView filePath);

    MCNAPI int unpackBrarchive();

    MCNAPI int unpackBrarchiveSinglePack(::Core::PathView packRoot, ::Core::PathView destPath);

    MCNAPI int unpackBrpak();

    MCNAPI int unpackBrpakSinglePack(::Core::PathView packRoot, ::Core::PathView destPath);

    MCNAPI void writeArchive(::Bedrock::Resources::Archive::Builder& builder, ::Core::PathView dstFile);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    explicit BakeTool(::Bedrock::Resources::BakeConfig config);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BakeTool& operator=(BakeTool const&);
    BakeTool();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    MCNAPI static ::SemVersionConstant const& BRPAK_PACK_OPTIMIZATION_VERSION();
#endif

    MCNAPI static ::SemVersionConstant const& PACK_OPTIMIZATION_VERSION();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    MCNAPI void* $constructor(::Bedrock::Resources::BakeConfig config);
#endif
    // NOLINTEND
};

} // namespace Bedrock::Resources
