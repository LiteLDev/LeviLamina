#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Actor;
namespace Bedrock::PubSub { template <typename T0> class Connector; }
namespace cg { class ImageBuffer; }
struct ScreenshotOptions;
// clang-format on

class IPhotoManagerConnector {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::Bedrock::PubSub::Connector<void(
        ::cg::ImageBuffer&,
        ::Actor*,
        ::Actor*,
        ::ScreenshotOptions&,
        ::std::function<void(::cg::ImageBuffer&, ::ScreenshotOptions&)>
    )>&
    getPictureTakenConnector() = 0;
    // NOLINTEND
};
