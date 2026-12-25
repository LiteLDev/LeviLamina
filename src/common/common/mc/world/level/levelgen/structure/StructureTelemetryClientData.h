#pragma once

#include "mc/_HeaderOutputPredefine.h"

class StructureTelemetryClientData {
public:
    // member variables
    // NOLINTBEGIN
    uint mSizeEditCount;
    uint mOffsetEditCount;
    uint mRotationEditCount;
    uint mMirrorEditCount;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI StructureTelemetryClientData();

    MCNAPI uint getMirrorEditCount() const;

    MCNAPI uint getOffsetEditCount() const;

    MCNAPI uint getRotationEditCount() const;

    MCNAPI uint getSizeEditCount() const;

    MCNAPI bool hasAnyFieldBeenEdited() const;

    MCNAPI void increaseMirrorEditCount();

    MCNAPI void increaseOffsetEditCount();

    MCNAPI void increaseRotationEditCount();

    MCNAPI void increaseSizeEditCount();

    MCNAPI void resetCounts();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    StructureTelemetryClientData() = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND
};
