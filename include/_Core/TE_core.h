#ifndef TE_CORE_H
#define TE_CORE_H

#if defined( __TE_OS_LINUX )
#elif defined( __TE_OS_WIN )
#endif


#include <vector>
#include <string>
#include <cstddef>

#include "TE_constants.h"
#include "TE_types.h"
#include "TE_create_info.h"
#include "TE_messenger.h"
#include "TE_math.h"

namespace TE {
    static TE_Messenger TecmaEngineMessenger;

};

#endif