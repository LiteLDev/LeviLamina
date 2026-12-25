#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/settings/IDataProvider.h"

namespace Settings {

template <typename T0>
class INumberDataProvider : public ::Settings::IDataProvider {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~INumberDataProvider() /*override*/ = default;

    virtual T0 getValue() const = 0;

    virtual void setValue(T0 value) = 0;

    virtual T0 getMinValue() const = 0;

    virtual T0 getMaxValue() const = 0;

    virtual bool flush();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $flush();
    // NOLINTEND
};

} // namespace Settings
