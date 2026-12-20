#include "TE_core.h"

namespace TE {
    void TE_CreateInstance(
        VkInstance& AppInst,
        VkApplicationInfo AppInfo,
        const TE_u32&       AppInstLaysCount,
        const TE_u32&       AppInstExtsCount,
        const char* const*  AppInstLays,
        const char* const*  AppInstExts
    ) {
        VkInstanceCreateInfo Info{
            VK_STRUCTURE_TYPE_INSTANCE_CREATE_INFO,
            TE_null,
            0,
            &AppInfo,
            AppInstLaysCount,
            AppInstLays,
            AppInstExtsCount,
            AppInstExts,
        };

        TecmaEngineMessenger >> vkCreateInstance(
            &Info,
            TE_null,
            &AppInst
        );

    };

};