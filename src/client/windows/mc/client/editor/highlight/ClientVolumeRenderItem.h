#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::Services {

class ClientVolumeRenderItem : public ::ll::UntypedStorage<8, 8> {
public:
    // ClientVolumeRenderItem inner types declare
    // clang-format off
    class BaseComponent;
    class BoundingBoxComponent;
    class StructureComponent;
    class VolumeOutlineComponent;
    // clang-format on

    // ClientVolumeRenderItem inner types define
    enum class ComponentTypes : int {
        Structure      = 0,
        BoundingBox    = 1,
        Outline        = 2,
        ComponentCount = 3,
    };

    class BaseComponent {};

    class BoundingBoxComponent : public ::ll::UntypedStorage<8, 72> {};

    class StructureComponent : public ::ll::UntypedStorage<8, 72> {};

    class VolumeOutlineComponent : public ::ll::UntypedStorage<8, 72> {};
};

} // namespace Editor::Services
