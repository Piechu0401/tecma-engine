#ifndef TE_LOGICAL_DEVICE_H
#define TE_LOGICAL_DEVICE_H

#include "TE_vk_create_info.h"
#ifndef TE_VK_CORE_H
    #include "TE_vk_core.h"
#endif

namespace TE {
    struct TE_LogicalDevice {
        explicit TE_LogicalDevice() noexcept;
        ~TE_LogicalDevice() noexcept;

        friend void TE_CreateLogicalDevice(
            TE_LogicalDevice& LogDevice,
            TE_LogicalDeviceCreateInfo& LogDeviceCI
        );

        friend void TE_DestroyLogicalDevice(
            TE_LogicalDevice& LogDevice
        );

        private:
            VkDevice Device;
            VkPhysicalDevice PhysicalDevice;
            VkPhysicalDeviceFeatures PhysicalDeviceFeatures;

            void PickBestPhysicalDevice();

            const TE_u64 ScorePhysicalDevice(
                const VkPhysicalDevice& Candidate
            );

            void DeviceValidLayers(
                const std::vector<const char*> Layers
            );

            void DeviceValidExtensions(
                const std::vector<const char*> Extensions
            );

    };

    void TE_CreateLogicalDevice(
        TE_LogicalDevice& LogDevice,
        TE_LogicalDeviceCreateInfo& LogDeviceCI
    );

    void TE_DestroyLogicalDevice(
        TE_LogicalDevice& LogDevice
    );

};

#endif