#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/gametest/framework/BaseGameTestInstance.h"

// auto generated forward declare list
// clang-format off
class AABB;
class BlockSource;
class BoundingBox;
class Dimension;
class Vec3;
namespace gametest { class BaseGameTestFunction; }
namespace gametest { class IGameTestHelperProvider; }
struct DimensionType;
// clang-format on

class MinecraftGameTestInstance : public ::gametest::BaseGameTestInstance {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkdbf614;
    ::ll::UntypedStorage<1, 1> mUnk4f4f29;
    ::ll::UntypedStorage<8, 8> mUnkc7f73a;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~MinecraftGameTestInstance() /*override*/;

    virtual ::BlockSource& getBlockSource() const;

    virtual void initialize() /*override*/;

    virtual bool hasStructureBlock() const /*override*/;

    virtual void clearStructure() /*override*/;

    virtual void spawnStructure() /*override*/;

    virtual ::std::optional<::AABB> getStructureBounds() const /*override*/;

    virtual ::std::optional<::Vec3> getStructureBlockPivot() const /*override*/;

    virtual ::std::optional<::Vec3> getStructureBlockPosPivot() const /*override*/;

    virtual ::BoundingBox getStructureBoundingBox() const /*override*/;

    virtual ::DimensionType getStructureDimension() const /*override*/;

    virtual int _getLevelTick() const /*override*/;

    virtual bool _isTestReady() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MinecraftGameTestInstance(
        ::gametest::BaseGameTestFunction const&,
        ::std::unique_ptr<::gametest::IGameTestHelperProvider>,
        ::Dimension&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MinecraftGameTestInstance& operator=(MinecraftGameTestInstance const&);
    MinecraftGameTestInstance();
    MinecraftGameTestInstance(MinecraftGameTestInstance const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::BlockSource& $getBlockSource() const;

    MCNAPI void $initialize();

    MCNAPI bool $hasStructureBlock() const;

    MCNAPI void $clearStructure();

    MCNAPI void $spawnStructure();

    MCNAPI ::std::optional<::AABB> $getStructureBounds() const;

    MCNAPI ::std::optional<::Vec3> $getStructureBlockPivot() const;

    MCNAPI ::std::optional<::Vec3> $getStructureBlockPosPivot() const;

    MCNAPI ::BoundingBox $getStructureBoundingBox() const;

    MCNAPI ::DimensionType $getStructureDimension() const;

    MCNAPI int $_getLevelTick() const;

    MCNAPI bool $_isTestReady();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
