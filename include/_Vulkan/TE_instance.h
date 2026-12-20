#ifndef TE_INSTANCE_H
#define TE_INSTANCE_H

#include "../_Core/TE_core.h"

namespace TE {
    struct TE_Instance {
        explicit TE_Instance() noexcept;
        ~TE_Instance() noexcept;

        private:

        VkInstance AppInst;
        VkApplicationInfo AppInfo;

    };  

};

#endif