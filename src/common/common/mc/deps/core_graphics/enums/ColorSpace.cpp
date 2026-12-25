#include "mc/deps/core_graphics/enums/ColorSpace.h"

namespace cg {
cg::ColorSpace translateImageUsage(mce::ImageUsage const imageUsage) {
    switch (imageUsage) {
    case mce::ImageUsage::Unknown:
        return ColorSpace::Unknown;
    case mce::ImageUsage::sRGB:
        return ColorSpace::sRGB;
    case mce::ImageUsage::Data:
        return ColorSpace::Linear;
    default:
        return ColorSpace::Unknown;
    }
}
} // namespace cg