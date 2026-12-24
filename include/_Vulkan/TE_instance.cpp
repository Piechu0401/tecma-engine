#include "TE_instance.h"
#include <vulkan/vulkan_core.h>

namespace TE {
    TE_Instance::TE_Instance() noexcept {};

    TE_Instance::~TE_Instance() noexcept {};

    void TE_CreateInstance(
        TE_Instance& AppInst,
        CreateInfo::TE_InstanceCreateInfo& AppInstInfo
    ) {
        VkInstanceCreateInfo Info{
            .sType = VK_STRUCTURE_TYPE_INSTANCE_CREATE_INFO,
            .flags = 0
        };

        Info.pNext = AppInstInfo.AppDebugInfo;
        Info.pApplicationInfo = AppInstInfo.AppInfo;
        Info.enabledExtensionCount = static_cast<TE_u32>(AppInstInfo.AppInstExts.size());
        Info.enabledLayerCount = static_cast<TE_u32>(AppInstInfo.AppInstLays.size());;
        Info.ppEnabledExtensionNames = AppInstInfo.AppInstExts.data();
        Info.ppEnabledLayerNames = AppInstInfo.AppInstLays.data();

        TecmaEngineMessenger(
            vkCreateInstance(
                &Info,
                TE_null,
                &AppInst.AppInst
            ),
            VK_OBJECT_TYPE_INSTANCE
        );

    }

    void TE_DestroyInstance(
        TE_Instance& AppInst
    ) {
        vkDestroyInstance(
            AppInst.AppInst,
            TE_null
        );

    }

};