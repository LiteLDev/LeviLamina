#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace MSGraph {

enum class GraphResponse : LL_PLATVAL_SC(uint, int){
    UnexpectedResponse  = 0,
    Continue            = 100,
    Ok                  = 200,
    Created             = 201,
    Accepted            = 202,
    NoContent           = 204,
    BadRequest          = 400,
    Unauthorized        = 401,
    Forbidden           = 403,
    NotFound            = 404,
    MethodNotAllowed    = 405,
    Conflict            = 409,
    Gone                = 410,
    FileTooLarge        = 413,
    InternalServerError = 500,
    ServiceUnavailable  = 503,
    TimeOut             = 504,
    Storage             = 507,
};

}
