#ifndef TE_ENGINE_H
#define TE_ENGINE_H

#include "../_Core/TE_core.h"
#include "../_Vulkan/TE_instance.h"
#include "../_Vulkan/TE_logical_device.h"
#include "../_Vulkan/TE_window.h"

namespace TE {
    struct TE_EngineApplication {
        explicit TE_EngineApplication() noexcept;
        ~TE_EngineApplication() noexcept;

        friend void TE_CreateEngineApplication(
            TE_EngineApplication& EngApp,
            TE_EngineApplicationCreateInfo& EngAppInfo
        );

        friend void TE_DestroyEngineApplication(
            TE_EngineApplication& EngApp
        );

        private:
            volatile TE_b32 AppRunning{TE_true};

            std::vector<const char*> VkInstLays;
            std::vector<const char*> VkInstExts;

            TE_Instance AppInst;
            TE_LogicalDevice AppLogDev;
            TE_Window AppWindow;

    };

    extern void TE_CreateEngineApplication(
        TE_EngineApplication& EngApp,
        TE_EngineApplicationCreateInfo& EngAppInfo
    );

    extern void TE_DestroyEngineApplication(
        TE_EngineApplication& EngApp
    );
        
};

#endif