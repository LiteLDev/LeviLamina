#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/legacy/ActorUniqueID.h"
#include "mc/network/NetworkIdentifierWithSubId.h"
#include "mc/scripting/modules/minecraft/ScriptRGBA.h"
#include "mc/scripting/modules/minecraft/primitiveshapes/ScriptPrimitiveShapeType.h"
#include "mc/world/level/dimension/DimensionType.h"

// auto generated forward declare list
// clang-format off
namespace ScriptModuleMinecraft { class ScriptActor; }
#if defined(LL_PLAT_A)
namespace ScriptModuleMinecraft { class ScriptDimension; }
#endif
namespace ScriptModuleMinecraft { class ScriptPlayer; }
namespace ScriptModuleMinecraft { struct ScriptDimensionLocation; }
namespace Scripting { struct ClassBinding; }
namespace Scripting { template <typename T0> class StrongTypedObjectHandle; }
struct PrimitiveShapeDataPayload;
// clang-format on

namespace ScriptModuleMinecraft {

class ScriptPrimitiveShape {
public:
    // ScriptPrimitiveShape inner types define
    enum class Flags : uint {
        Remove                = 1,
        New                   = 2,
        UpdateLocation        = 4,
        UpdateScale           = 8,
        UpdateRotation        = 16,
        UpdateTimeleft        = 32,
        UpdateColor           = 64,
        UpdateText            = 128,
        UpdateBoxBound        = 256,
        UpdateLineEndLocation = 512,
        UpdateArrowHeadLength = 1024,
        UpdateArrowHeadRadius = 2048,
        UpdateSegmentCount    = 4096,
        UpdateAttachedTo      = 8192,
        UpdateRenderDist      = 16384,
        UpdateCylinderData    = 32768,
        UpdatePyramidData     = 65536,
        UpdateEllipsoidData   = 131072,
        UpdateConeData        = 262144,
        SerializeAll          = 4294967294,
    };

    using FlagsStorage = uint;

public:
    // member variables
    // NOLINTBEGIN
    ::ScriptModuleMinecraft::ScriptPrimitiveShapeType                                          mShapeType;
    ::ll::UntypedStorage<8, 32>                                                                mDimension;
    ::DimensionType                                                                            mDimensionId;
    ::Vec3                                                                                     mLocation;
    ::Vec3                                                                                     mRotationDegrees;
    float                                                                                      mScale;
    ::ScriptModuleMinecraft::ScriptRGBA                                                        mColor;
    ::std::optional<float>                                                                     mTimeLeftSec;
    ::std::optional<float>                                                                     mTimeLeftTotalSec;
    ::std::optional<float>                                                                     mMaxRenderDistance;
    ::std::vector<::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayer>> mVisibleTo;
    ::std::set<::NetworkIdentifierWithSubId>                                                   mVisibleToClients;
    ::std::vector<::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayer>> mHiddenFrom;
    ::std::set<::NetworkIdentifierWithSubId>                                                   mHiddenFromClients;
    bool                                                                                       mDefaultVisibleToAll;
    ::std::set<::NetworkIdentifierWithSubId>                                                   mSentToClients;
    uint64                                                                                     mNetworkId;
    uint                                                                                       mFlags;
    bool                                                                                       mExistsInWorld;
    ::ll::UntypedStorage<8, 40>                                                                mAttachedTo;
    ::ActorUniqueID                                                                            mAttachedToId;
    bool mAttachedEntityWasUnloaded;
    bool mIsDebugShape;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ScriptPrimitiveShape();

    virtual void populatePacketData(::PrimitiveShapeDataPayload& packet) const;

    virtual void applyUpdatedData(::PrimitiveShapeDataPayload const& packet);
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ScriptPrimitiveShape(::ScriptModuleMinecraft::ScriptPrimitiveShape const&);

#if !defined(LL_PLAT_A)
    MCNAPI ScriptPrimitiveShape(::ScriptModuleMinecraft::ScriptPrimitiveShapeType shapeType, bool isDebugShape);
#endif

    MCNAPI ScriptPrimitiveShape(
        ::ScriptModuleMinecraft::ScriptPrimitiveShapeType                               shapeType,
        ::std::variant<::ScriptModuleMinecraft::ScriptDimensionLocation, ::Vec3> const& location,
        bool                                                                            isDebugShape
    );

#if defined(LL_PLAT_A)
    MCNAPI bool IsDebugShape() const;

    MCNAPI void addToWorld();

    MCNAPI bool existsInWorld() const;

    MCNAPI ::std::optional<::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActor>> const&
    getAttachedTo() const;

    MCNAPI ::ActorUniqueID getAttachedToId() const;

    MCNAPI ::ScriptModuleMinecraft::ScriptRGBA const& getColor() const;

    MCNAPI bool getDefaultVisibleToAll() const;

    MCNAPI ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptDimension> getDimension() const;

    MCNAPI ::DimensionType getDimensionId() const;

    MCNAPI uint getFlags() const;
#endif

    MCNAPI ::std::vector<::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayer>> const&
    getHiddenFrom() const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::set<::NetworkIdentifierWithSubId> const& getHiddenFromClients() const;

    MCNAPI ::Vec3 getLocation() const;

    MCNAPI ::std::optional<float> getMaxRenderDistance() const;

    MCNAPI uint64 getNetworkId() const;

    MCNAPI ::Vec3 const& getRotation() const;

    MCNAPI float getScale() const;

    MCNAPI ::std::set<::NetworkIdentifierWithSubId>& getSentToClients();

    MCNAPI ::ScriptModuleMinecraft::ScriptPrimitiveShapeType getShapeType() const;

    MCNAPI ::std::optional<float> getTimeLeftSec() const;

    MCNAPI ::std::optional<float> getTotalTimeLeftSec() const;
#endif

    MCNAPI ::std::vector<::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayer>> const&
    getVisibleTo() const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::set<::NetworkIdentifierWithSubId> const& getVisibleToClients() const;

    MCNAPI bool hasDuration() const;

    MCNAPI bool isDirty() const;

    MCNAPI bool isFlaggedToRemove() const;

    MCNAPI bool isNewShape() const;

    MCNAPI void markAttachedEntityReloaded();
#endif

    MCNAPI ::ScriptModuleMinecraft::ScriptPrimitiveShape&
    operator=(::ScriptModuleMinecraft::ScriptPrimitiveShape const&);

#if defined(LL_PLAT_A)
    MCNAPI void remove();

    MCNAPI void setAttachedEntityWasUnloaded(bool unloaded);
#endif

    MCNAPI void setAttachedTo(
        ::std::optional<::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActor>> const& attachedTo
    );

#if defined(LL_PLAT_A)
    MCNAPI void setColor(::ScriptModuleMinecraft::ScriptRGBA const& color);

    MCNAPI void setDefaultVisibleToAll(bool defaultVisibleToAll);

    MCNAPI void setFlags(uint flags);
#endif

    MCNAPI void setHiddenFrom(
        ::std::vector<::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayer>> const& hiddenFrom
    );

    MCNAPI void setLocation(::std::variant<::ScriptModuleMinecraft::ScriptDimensionLocation, ::Vec3> const& location);

    MCNAPI void setMaxRenderDistance(::std::optional<float> dist);

#if defined(LL_PLAT_A)
    MCNAPI void setNetworkId(uint64 networkId);

    MCNAPI void setRotation(::Vec3 const& rotationDegrees);

    MCNAPI void setScale(float scale);
#endif

    MCNAPI void setTotalTimeLeft(::std::optional<float> timeSec);

    MCNAPI void setVisibleTo(
        ::std::vector<::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayer>> const& visibleTo
    );

#if defined(LL_PLAT_A)
    MCNAPI void tickTimeLeft(float dt);

    MCNAPI void unDirty();

    MCNAPI bool wasAttachedEntityUnloaded() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    ScriptPrimitiveShape(::ScriptModuleMinecraft::ScriptPrimitiveShapeType shapeType, bool isDebugShape);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptPrimitiveShape();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bind();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::ScriptModuleMinecraft::ScriptPrimitiveShape const&);

#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ScriptModuleMinecraft::ScriptPrimitiveShapeType shapeType, bool isDebugShape);
#endif

    MCNAPI void* $constructor(
        ::ScriptModuleMinecraft::ScriptPrimitiveShapeType                               shapeType,
        ::std::variant<::ScriptModuleMinecraft::ScriptDimensionLocation, ::Vec3> const& location,
        bool                                                                            isDebugShape
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $populatePacketData(::PrimitiveShapeDataPayload& packet) const;

    MCNAPI void $applyUpdatedData(::PrimitiveShapeDataPayload const& packet);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
