#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace mce { class Attribute; }
#if defined(LL_PLAT_A)
namespace mce { class SampleDescription; }
#endif
// clang-format on

namespace mce {

class RenderDeviceBase {
public:
    // RenderDeviceBase inner types declare
    // clang-format off
    struct AttributeList;
    // clang-format on

    // RenderDeviceBase inner types define
    using attributeList_t = ::std::vector<::mce::Attribute>;

    struct AttributeList {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 24> mUnk644a49;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        AttributeList& operator=(AttributeList const&);
        AttributeList();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnkdb7675;
    ::ll::UntypedStorage<8, 8>  mUnke1e4d1;
    ::ll::UntypedStorage<1, 1>  mUnke4e578;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI RenderDeviceBase();

    MCNAPI ::mce::SampleDescription getClosestSupportedSampleDescription(
        ::std::vector<::mce::SampleDescription> const& supportedMultisampleQualityLevels,
        ::mce::SampleDescription const&                sampleDescription
    ) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    RenderDeviceBase() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RenderDeviceBase& operator=(RenderDeviceBase const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND
};

} // namespace mce
