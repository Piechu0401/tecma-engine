#include "TE_logical_device.h"

namespace TE {
    TE_LogicalDevice::TE_LogicalDevice() noexcept {}

    TE_LogicalDevice::~TE_LogicalDevice() noexcept {}

    const TE_u64 TE_LogicalDevice::ScorePhysicalDevice(
        const VkPhysicalDevice& Candidate
    ) {
        TE_u64 Score{};

        return Score;

    }

    void TE_LogicalDevice::PickBestPhysicalDevice() {

    }

    void TE_LogicalDevice::DeviceValidLayers(
        const std::vector<const char*> Layers
    ) {}

    void TE_LogicalDevice::DeviceValidExtensions(
        const std::vector<const char*> Extensions
    ) {}

    void TE_CreateLogicalDevice(
        TE_LogicalDevice& LogDevice,
        TE_LogicalDeviceCreateInfo& LogDeviceCI
    ) {
        LogDevice.DeviceValidLayers(
            LogDeviceCI.AppDevLays
        );

        LogDevice.DeviceValidExtensions(
            LogDeviceCI.AppDevExts
        );

        LogDevice.PickBestPhysicalDevice();

        VkDeviceCreateInfo Info{
            VK_STRUCTURE_TYPE_DEVICE_CREATE_INFO,
            TE_null,
            0,
            0,
            TE_null,
            static_cast<TE_u32>( LogDeviceCI.AppDevLays.size() ),
            LogDeviceCI.AppDevLays.data(),
            static_cast<TE_u32>( LogDeviceCI.AppDevExts.size() ),
            LogDeviceCI.AppDevExts.data(),
            &LogDevice.PhysicalDeviceFeatures
        };

        vkCreateDevice(
            LogDevice.PhysicalDevice,
            &Info,
            TE_null,
            &LogDevice.Device
        );

    }

    void TE_DestroyLogicalDevice(
        TE_LogicalDevice& LogDevice
    ) {}

};