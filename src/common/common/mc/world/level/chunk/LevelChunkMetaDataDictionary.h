#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class IDataInput;
class LevelChunkMetaData;
// clang-format on

class LevelChunkMetaDataDictionary {
public:
    // LevelChunkMetaDataDictionary inner types define
    using PostSerializeWriteCallback = ::std::function<void(::std::string const&)>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::map<uint64, ::std::shared_ptr<::LevelChunkMetaData>> mDictionary;
    bool                                                        mDictionaryDirty;
#if !defined(LL_PLAT_A)
    ::std::shared_mutex mSharedMutex;
#endif
#if defined(LL_PLAT_A)
    alignas(4)::std::shared_timed_mutex mSharedMutex;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::std::shared_ptr<::LevelChunkMetaData> _registerMetaData(::LevelChunkMetaData const& candidateMetaData);

    MCNAPI void checkAndSerialize(::std::function<void(::std::string const&)> postSerializeWriteCallback) const;

    MCNAPI void deserialize(::IDataInput& stream);

#if defined(LL_PLAT_A)
    MCNAPI ::std::shared_ptr<::LevelChunkMetaData> registerMetaData(::LevelChunkMetaData const& candidateMetaData);
#endif
    // NOLINTEND
};
