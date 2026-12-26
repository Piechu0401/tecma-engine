#ifndef TE_CREATEINFO_H

#ifndef TE_TYPES_H
    #include "TE_types.h"
#endif

namespace TE {
    struct CreateInfo {
        virtual void Default();
        virtual void Clear();

    };

};

#endif