#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/deps/shared_types/legacy/Facing.h"
#include "mc/legacy/facing/Axis.h"
#endif
#include "mc/legacy/facing/Name.h"
#include "mc/legacy/facing/Rotation.h"
#if defined(LL_PLAT_A)
#include "mc/world/Direction.h"
#include "mc/world/level/block/WeirdoDirection.h"
#endif

// auto generated forward declare list
// clang-format off
class BlockPos;
class Matrix;
class Random;
class Vec2;
class Vec3;
namespace Facing { class StringMap; }
// clang-format on

namespace Facing {

// functions
// NOLINTBEGIN
MCNAPI uchar computeRotatedFacingID(::Matrix const& transformMatrix, uchar originalFacingID);

MCNAPI uchar fromVec3(::Vec3 const& dir);

MCNAPI ::std::vector<uchar>
getMostPrioritizedFacingDirection(::Vec2 const& viewVector, uchar clickedFace, bool isReplacingABlock);

MCNAPI ::std::array<uchar, 6> getMostPrioritizedFacingDirectionFromViewVector(::Vec2 const& viewVector);

MCNAPI ::glm::mat3x3 getRotationMatrix(uchar facing, ::Facing::Rotation rotation);

MCNAPI ::std::array<uchar, 6> getShuffledDirections(::Random& random);

MCNAPI uchar rotateFaceAroundGivenFace(uchar faceToRotate, uchar faceToRotateAround, ::Facing::Rotation rotation);

#if defined(LL_PLAT_A)
MCNAPI ::Facing::Name from2DDataValue(int const data);

MCNAPI uchar fromSharedTypesFacing(::SharedTypes::Facing const facing);

MCNAPI ::Facing::Axis getAxis(uchar face);

MCNAPI ::std::optional<::Facing::Axis> getAxisFromStandingRotation(int standingRotation);

MCNAPI uchar getClockWise(uchar const face);

MCNAPI uchar getCounterClockWise(uchar face);

MCNAPI uchar getFacingDirection(::Vec3 const& currentPos, ::Vec3 const& TargetPos);

MCNAPI uchar getOpposite(uchar face);

MCNAPI int getStepX(uchar const facing);

MCNAPI int getStepY(uchar const facing);

MCNAPI int getStepZ(uchar const facing);

MCNAPI bool isHorizontal(uchar const facing);

MCNAPI bool isValidDirection(int face);

MCNAPI bool isVertical(uchar const facing);

MCNAPI uchar rotateFace(uchar face, ::Facing::Rotation rot);

MCNAPI ::SharedTypes::Facing toSharedTypesFacing(uchar const facing);

MCNAPI ::std::string_view toString(uchar face);

MCNAPI uchar convertDirectionToFacingDirection(::Direction::Type direction);

MCNAPI uchar convertWeirdoDirectionToFacingDirection(::WeirdoDirection weirdoDirection);

MCNAPI uchar convertYRotationToFacingDirection(float yRotation);

MCNAPI ::Facing::Rotation getClosestRotation(float degree);

MCNAPI ::Vec3 getFaceLocation(uchar face, float u, float v);

MCNAPI int getRandomFace(::Random& random);

MCNAPI int getRandomFaceHorizontal(::Random& random);

MCNAPI ::std::array<uchar, 6> getShuffledDirections();

MCNAPI ::std::array<uchar, 4> getShuffledHorizontalDirections(::Random& random);
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
MCNAPI ::std::array<::std::array<uchar, 5>, 6> const& ALL_EXCEPT();

MCNAPI ::std::array<uchar, 6> const& ALL_FACES();

MCNAPI ::std::array<::Facing::Name, 4> const& BY2DDATA();

LL_PLATVAL_CA(MCAPI, MCNAPI)::std::array<::BlockPos, 6> const& DIRECTION();

MCNAPI ::std::array<::Facing::Name, 6> const& DIRECTIONS();

MCNAPI ::std::array<uchar, 6> const& FACINGMASK();

MCNAPI ::Facing::StringMap const& FROM_STRING_MAP();

MCNAPI ::std::array<::Vec3, 6> const& NORMAL();

#if !defined(LL_PLAT_A)
MCAPI ::std::add_lvalue_reference_t<uchar const[]> OPPOSITE_FACING();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<uchar const[7]> OPPOSITE_FACING();
#endif

LL_PLATVAL_CA(MCAPI, MCNAPI)::std::array<schar, 6> const& STEP_X();

LL_PLATVAL_CA(MCAPI, MCNAPI)::std::array<schar, 6> const& STEP_Y();

LL_PLATVAL_CA(MCAPI, MCNAPI)::std::array<schar, 6> const& STEP_Z();

MCNAPI ::std::array<::std::string_view, 6> const& TO_STRING_ARR();
// NOLINTEND

} // namespace Facing
