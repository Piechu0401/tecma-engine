#ifndef TE_INSTANCE_H
#define TE_INSTANCE_H

#include "../_Vulkan/TE_vk_core.h"

namespace TE {
    struct TE_Instance {
        explicit TE_Instance() noexcept;
        ~TE_Instance() noexcept;

        friend void TE_CreateInstance(
            TE_Instance& AppInst,
            TE_InstanceCreateInfo& AppInstInfo
        );

        friend void TE_DestroyInstance(
            TE_Instance& AppInst
        );

        const VkInstance& GetInstance() const noexcept;

        private:

        VkInstance AppInst{TE_null};

        void InstanceValidLayers(
            const std::vector<const char*>& Layers
        );

        void InstanceValidExtensions(
            const std::vector<const char*>& Extensions
        );

    };  

    extern void TE_CreateInstance(
        TE_Instance& AppInst,
        TE_InstanceCreateInfo& AppInstInfo
    );

    extern void TE_DestroyInstance(
        TE_Instance& AppInst
    );

};

#endif