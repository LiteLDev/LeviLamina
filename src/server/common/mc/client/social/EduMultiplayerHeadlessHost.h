#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/options/EducationServicesEnvironment.h"
#include "mc/platform/brstd/move_only_function.h"
#include "mc/social/IEduMultiplayerHeadless.h"

// auto generated forward declare list
// clang-format off
class Scheduler;
class UserEntityIdentifierComponent;
namespace Identity { class IEduAuth; }
// clang-format on

namespace Social {

class EduMultiplayerHeadlessHost : public ::Social::IEduMultiplayerHeadless {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32>  mUnk552f43;
    ::ll::UntypedStorage<8, 32>  mUnk26c393;
    ::ll::UntypedStorage<4, 4>   mUnk944324;
    ::ll::UntypedStorage<8, 8>   mUnk875a0a;
    ::ll::UntypedStorage<1, 1>   mUnke34628;
    ::ll::UntypedStorage<8, 24>  mUnk85c555;
    ::ll::UntypedStorage<4, 4>   mUnk320734;
    ::ll::UntypedStorage<8, 8>   mUnk9f479c;
    ::ll::UntypedStorage<8, 64>  mUnk131ba2;
    ::ll::UntypedStorage<8, 64>  mUnk7b832b;
    ::ll::UntypedStorage<8, 336> mUnk7e1391;
    ::ll::UntypedStorage<8, 56>  mUnkb2f707;
    ::ll::UntypedStorage<8, 48>  mUnke22043;
    ::ll::UntypedStorage<8, 48>  mUnke5f7a3;
    ::ll::UntypedStorage<1, 1>   mUnk8f7f8d;
    ::ll::UntypedStorage<1, 1>   mUnka3faac;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~EduMultiplayerHeadlessHost() /*override*/ = default;

    virtual void hostServer() /*override*/;

    virtual void tryAcceptJoiner(
        ::std::string const&,
        ::std::string const&,
        ::brstd::move_only_function<void()>,
        ::brstd::move_only_function<void()>
    ) /*override*/;

    virtual ::std::string getHostToJoinerNonce(::std::string const&) const /*override*/;

    virtual bool isChatDisabled(::std::string const&) const /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    EduMultiplayerHeadlessHost(
        ::std::string const&,
        ::std::string const&,
        int const,
        ::brstd::move_only_function<uint64()>,
        ::brstd::move_only_function<
            void(::std::function<::std::optional<::std::string>(::UserEntityIdentifierComponent const&)>)>,
        ::Scheduler&,
        ::Bedrock::NotNullNonOwnerPtr<::Identity::IEduAuth>,
        ::EducationServicesEnvironment
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EduMultiplayerHeadlessHost& operator=(EduMultiplayerHeadlessHost const&);
    EduMultiplayerHeadlessHost();
    EduMultiplayerHeadlessHost(EduMultiplayerHeadlessHost const&);
    // NOLINTEND
};

} // namespace Social
