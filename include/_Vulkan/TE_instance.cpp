#include "TE_instance.h"

namespace TE {
    TE_Instance::TE_Instance() noexcept {};

    TE_Instance::~TE_Instance() noexcept {};

    const VkInstance& TE_Instance::GetInstance() const noexcept { return AppInst; }

    void TE_Instance::InstanceValidLayers(
        const std::vector<const char*>& Layers
    ) {}
    
    void TE_Instance::InstanceValidExtensions(
        const std::vector<const char*>& Extensions
    ) {}

    void TE_CreateInstance(
        TE_Instance& AppInst,
        TE_InstanceCreateInfo& AppInstInfo
    ) {
        AppInst.InstanceValidLayers( AppInstInfo.AppInstLays );
        AppInst.InstanceValidExtensions( AppInstInfo.AppInstExts );

        VkInstanceCreateInfo Info{
            VK_STRUCTURE_TYPE_INSTANCE_CREATE_INFO,
            AppInstInfo.AppDebugInfo,
            0,
            AppInstInfo.AppInfo,
            static_cast<TE_u32>( AppInstInfo.AppInstLays.size() ),
            AppInstInfo.AppInstLays.data(),
            static_cast<TE_u32>( AppInstInfo.AppInstExts.size() ),
            AppInstInfo.AppInstExts.data(),
        };

        vkCreateInstance(
            &Info,
            TE_null,
            &AppInst.AppInst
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