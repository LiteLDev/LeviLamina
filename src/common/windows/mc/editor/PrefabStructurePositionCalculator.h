#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/util/Mirror.h"
#include "mc/util/Rotation.h"

// auto generated forward declare list
// clang-format off
class Vec3;
namespace mce { class UUID; }
// clang-format on

namespace Editor::Prefabs {

class PrefabStructurePositionCalculator {
public:
    // PrefabStructurePositionCalculator inner types declare
    // clang-format off
    struct TemplateStructureInfo;
    // clang-format on

    // PrefabStructurePositionCalculator inner types define
    struct TemplateStructureInfo {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 16> mUnkcccf20;
        ::ll::UntypedStorage<4, 12> mUnkf98987;
        ::ll::UntypedStorage<1, 1>  mUnkda316a;
        ::ll::UntypedStorage<1, 1>  mUnk72b731;
        ::ll::UntypedStorage<4, 12> mUnk8fa34e;
        ::ll::UntypedStorage<4, 12> mUnkf749ed;
        ::ll::UntypedStorage<4, 12> mUnk9dfe3d;
        ::ll::UntypedStorage<4, 12> mUnk1189f0;
        ::ll::UntypedStorage<4, 12> mUnkef41d3;
        ::ll::UntypedStorage<1, 1>  mUnkf83d0b;
        ::ll::UntypedStorage<1, 1>  mUnk6a7bfe;
        ::ll::UntypedStorage<4, 24> mUnkd8fcd2;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        TemplateStructureInfo& operator=(TemplateStructureInfo const&);
        TemplateStructureInfo();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 12> mUnkded243;
    ::ll::UntypedStorage<1, 1>  mUnk3cef8d;
    ::ll::UntypedStorage<1, 1>  mUnk9e585c;
    ::ll::UntypedStorage<4, 24> mUnk7adbce;
    ::ll::UntypedStorage<8, 24> mUnk7d45be;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~PrefabStructurePositionCalculator();

    MCNAPI void calculate();

    MCNAPI void createOrUpdateStructureInfo(
        ::mce::UUID const& id,
        ::Vec3 const&      instanceOffset,
        ::Mirror           instanceMirror,
        ::Rotation         instanceRotation,
        ::Vec3 const&      structureSize,
        ::Vec3 const&      structureOffset,
        ::Vec3 const&      structureNormalizedOrigin
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PrefabStructurePositionCalculator() = default;

    PrefabStructurePositionCalculator(::Vec3 const&, ::Mirror, ::Rotation);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PrefabStructurePositionCalculator& operator=(PrefabStructurePositionCalculator const&);
    PrefabStructurePositionCalculator(PrefabStructurePositionCalculator const&);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::Editor::Prefabs::PrefabStructurePositionCalculator::TemplateStructureInfo& EMPTY_STRUCTURE_INFO();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::Prefabs
