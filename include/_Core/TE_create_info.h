#ifndef TE_CREATE_INFO_H

#ifndef TE_TYPES_H
    #include "TE_types.h"
#endif

#ifndef TE_CONSTANTS_H
    #include "TE_constants.h"
#endif

namespace TE {
    struct CreateInfo {
        virtual void Default();
        virtual void Clear();

    };

};

#endif