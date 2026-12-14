#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace dragon { class ResolvedTextureResource; }
// clang-format on

namespace dragon::texturestreaming {

struct DenseMipChainUploader : public ::ll::IndirectReturn<DenseMipChainUploader> {
public:
    // DenseMipChainUploader inner types declare
    // clang-format off
    struct UploadComplete;
    struct UploadFailed;
    struct UploadInProgress;
    // clang-format on

    // DenseMipChainUploader inner types define
    struct UploadComplete : public ::type_safe::strong_typedef<
                                ::dragon::texturestreaming::DenseMipChainUploader::UploadComplete,
                                ::dragon::ResolvedTextureResource*> {};

    struct UploadFailed : public ::type_safe::strong_typedef<
                              ::dragon::texturestreaming::DenseMipChainUploader::UploadFailed,
                              ::dragon::ResolvedTextureResource*> {};

    struct UploadInProgress : public ::type_safe::strong_typedef<
                                  ::dragon::texturestreaming::DenseMipChainUploader::UploadInProgress,
                                  ::dragon::ResolvedTextureResource*> {};
};

} // namespace dragon::texturestreaming
