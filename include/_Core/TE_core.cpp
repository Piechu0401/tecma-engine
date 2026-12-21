#include "TE_core.h"

namespace TE {
    const VkInstanceCreateInfo TE_DefaultVkInstanceCreateInfo() {
        return VkInstanceCreateInfo{
            VK_STRUCTURE_TYPE_INSTANCE_CREATE_INFO,
            TE_null,
            0,
            TE_null,
            0,
            TE_null,
            0,
            TE_null,
        };

    }

};