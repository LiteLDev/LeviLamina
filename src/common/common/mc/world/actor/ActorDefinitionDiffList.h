#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/entity/factory/DefinitionInstanceGroup.h"

// auto generated forward declare list
// clang-format off
class ActorDefinitionDescriptor;
class ActorDefinitionGroup;
struct DiffListPair;
// clang-format on

class ActorDefinitionDiffList {
public:
    // member variables
    // NOLINTBEGIN
    ::ActorDefinitionGroup&                                                mDefinitions;
    ::std::vector<::DiffListPair>                                          mDefinitionStack;
    ::std::unique_ptr<::ActorDefinitionDescriptor>                         mChangedDescription;
    bool                                                                   mChanged;
    ::DefinitionInstanceGroup                                              mAddedDefinitionGroup;
    ::DefinitionInstanceGroup                                              mRemovedDefinitionGroup;
    ::std::unordered_map<uint64, ::std::variant<int, float, bool, uint64>> mPendingPropertyChanges;
    bool                                                                   mLockedChanges;
    ::std::vector<::std::pair<bool, ::std::string>>                        mPendingChanges;
    ::std::unordered_map<uint64, ::std::variant<int, float, bool, uint64>> mDeferredPropertyChanges;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit ActorDefinitionDiffList(::ActorDefinitionGroup& definitions);

#if defined(LL_PLAT_A)
    MCNAPI void _addDefinition(::ActorDefinitionDescriptor& def);
#endif

    MCNAPI ::std::unique_ptr<::ActorDefinitionDescriptor> _getDescriptionFrom(uint64 start, uint64 end);

#if defined(LL_PLAT_A)
    MCNAPI void _removeDefinition(::ActorDefinitionDescriptor& def);
#endif

    MCNAPI void _updateStack();

    MCNAPI void addDefinition(::std::string const& def);

    MCNAPI void addPendingPropertyChange(uint64 overallPropertyIndex, ::std::variant<int, float, bool, uint64> value);

    MCNAPI void clearChangedDescription();

#if !defined(LL_PLAT_S)
    MCNAPI ::std::string definitionListToString(::std::string const& delimiter) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::ActorDefinitionDescriptor& getChangedDescription();

    MCNAPI ::std::vector<::DiffListPair> const& getDefinitionStack() const;
#endif

#if defined(LL_PLAT_C)
    MCNAPI ::std::unique_ptr<::ActorDefinitionDescriptor> getDescription(bool needsUpdate);

    MCNAPI bool hasDefinition(::std::string const& def) const;
#endif

    MCNAPI void removeDefinition(::std::string const& def);

#if defined(LL_PLAT_C)
    MCNAPI void setDefinitionStack(::std::vector<::DiffListPair>& stack);

    MCNAPI void unlockChanges();
#endif

#if defined(LL_PLAT_A)
    MCNAPI ~ActorDefinitionDiffList();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ActorDefinitionDiffList& operator=(ActorDefinitionDiffList const&);
    ActorDefinitionDiffList();
#endif

#if defined(LL_PLAT_A)
    ActorDefinitionDiffList& operator=(ActorDefinitionDiffList const&);
    ActorDefinitionDiffList();
    ActorDefinitionDiffList(ActorDefinitionDiffList const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::ActorDefinitionGroup& definitions);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
