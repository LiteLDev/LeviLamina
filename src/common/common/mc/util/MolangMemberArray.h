#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/util/MolangMemberVariable.h"

// auto generated inclusion list
#include "mc/util/MolangStruct_BaseAndPattern.h"
#include "mc/util/MolangStruct_BlockAndSky.h"
#include "mc/util/MolangStruct_MinAndMax.h"
#include "mc/util/MolangStruct_PoseIndexAndHurtTime.h"
#include "mc/util/MolangStruct_RGB.h"
#include "mc/util/MolangStruct_RGBA.h"
#include "mc/util/MolangStruct_RGBABlockAndSky.h"
#include "mc/util/MolangStruct_RotYAndPosY.h"
#include "mc/util/MolangStruct_SpeedAndDirection.h"
#include "mc/util/MolangStruct_TRS.h"
#include "mc/util/MolangStruct_TentacleAngleAndSwimRotation.h"
#include "mc/util/MolangStruct_Time.h"
#include "mc/util/MolangStruct_UV.h"
#include "mc/util/MolangStruct_XY.h"
#include "mc/util/MolangStruct_XYZ.h"
#include "mc/util/MolangStruct_Z.h"

// auto generated forward declare list
// clang-format off
class HashedString;
class Vec2;
class Vec3;
namespace mce { class Color; }
struct MolangMemberVariable;
struct MolangScriptArg;
struct tm;
// clang-format on

struct MolangMemberArray {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::MolangMemberVariable> mMembers;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI MolangMemberArray(::MolangStruct_BaseAndPattern, int base, int pattern);

    MCNAPI MolangMemberArray(::MolangStruct_MinAndMax, ::MolangMemberArray&& min, ::MolangMemberArray&& max);

    MCNAPI MolangMemberArray(::MolangStruct_PoseIndexAndHurtTime, int poseIndex, int hurtTime);

    MCNAPI MolangMemberArray(::MolangStruct_RGB, ::mce::Color const& color);

    LL_PLATVAL_CA(MCAPI, MCNAPI) MolangMemberArray(::MolangStruct_RGBA, ::mce::Color const& color);

    MCNAPI MolangMemberArray(::MolangStruct_RotYAndPosY, float rotY, float posY);

    MCNAPI MolangMemberArray(::MolangStruct_SpeedAndDirection, float speed, ::Vec3 const& direction);

    MCNAPI MolangMemberArray(
        ::MolangStruct_TRS,
        ::MolangMemberArray&& translation,
        ::MolangMemberArray&& rotation,
        ::MolangMemberArray&& scale
    );

    MCNAPI MolangMemberArray(::MolangStruct_TentacleAngleAndSwimRotation, float tentacleAngle, float swimRotation);

    MCNAPI MolangMemberArray(::MolangStruct_UV, float u, float v);

    LL_PLATVAL_CA(MCAPI, MCNAPI) MolangMemberArray(::MolangStruct_XY, ::Vec2 const& vec);

    LL_PLATVAL_CA(MCAPI, MCNAPI) MolangMemberArray(::MolangStruct_XYZ, ::Vec3 const& vec);

#if !defined(LL_PLAT_S)
    MCNAPI MolangMemberArray(::MolangStruct_Z, float z);
#endif

#if defined(LL_PLAT_A)
    MCNAPI MolangMemberArray(::MolangMemberArray&&);

    MCNAPI ~MolangMemberArray();
#endif

    MCNAPI void add(::HashedString const& name, ::MolangScriptArg const& value);

#if defined(LL_PLAT_A)
    MCNAPI ::MolangScriptArg const* get(uint64 nameHash) const;
#endif

    MCNAPI ::MolangScriptArg& getOrAdd(::HashedString const& name);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MolangMemberArray() = default;

    MolangMemberArray(::MolangStruct_BlockAndSky, float, float);

    MolangMemberArray(::MolangStruct_RGBABlockAndSky, ::mce::Color const&, float, float);

    MolangMemberArray(::MolangStruct_Time, ::tm const&);

#if defined(LL_PLAT_S)
    MolangMemberArray(::MolangStruct_Z, float z);
#endif

    MolangMemberArray(::MolangMemberArray const&) = default;

#if !defined(LL_PLAT_A)
    MolangMemberArray(::MolangMemberArray&&) = default;

    ~MolangMemberArray() = default;
#endif

    ::MolangMemberArray& operator=(::MolangMemberArray const&) = default;

    ::MolangMemberArray& operator=(::MolangMemberArray&&) = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::MolangMemberArray const& getDefaultErrorValue();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::MolangStruct_BaseAndPattern, int base, int pattern);

    MCNAPI void* $constructor(::MolangStruct_MinAndMax, ::MolangMemberArray&& min, ::MolangMemberArray&& max);

    MCNAPI void* $constructor(::MolangStruct_PoseIndexAndHurtTime, int poseIndex, int hurtTime);

    MCNAPI void* $constructor(::MolangStruct_RGB, ::mce::Color const& color);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::MolangStruct_RGBA, ::mce::Color const& color);

    MCNAPI void* $constructor(::MolangStruct_RotYAndPosY, float rotY, float posY);

    MCNAPI void* $constructor(::MolangStruct_SpeedAndDirection, float speed, ::Vec3 const& direction);

    MCNAPI void* $constructor(
        ::MolangStruct_TRS,
        ::MolangMemberArray&& translation,
        ::MolangMemberArray&& rotation,
        ::MolangMemberArray&& scale
    );

    MCNAPI void* $constructor(::MolangStruct_TentacleAngleAndSwimRotation, float tentacleAngle, float swimRotation);

    MCNAPI void* $constructor(::MolangStruct_UV, float u, float v);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::MolangStruct_XY, ::Vec2 const& vec);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::MolangStruct_XYZ, ::Vec3 const& vec);

#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(::MolangStruct_Z, float z);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::MolangMemberArray&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
