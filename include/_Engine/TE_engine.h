#ifndef TE_ENGINE_H
#define TE_ENGINE_H

#include "../_Vulkan/TE_instance.h"

namespace TE {
    struct TE_EngineApplication {
        explicit TE_EngineApplication() noexcept;
        ~TE_EngineApplication() noexcept;

        friend void TE_CreateEngineApplication(
            TE_EngineApplication& EngApp,
            CreateInfo::TE_EngineApplicationCreateInfo& EngAppInfo
        );

        friend void TE_DestroyEngineApplication(
            TE_EngineApplication& EngApp
        );

        private:
            volatile TE_b32 AppRunning{TE_true};

            TE_Instance AppInst;

    };

    extern void TE_CreateEngineApplication(
        TE_EngineApplication& EngApp,
        CreateInfo::TE_EngineApplicationCreateInfo& EngAppInfo
    );

    extern void TE_DestroyEngineApplication(
        TE_EngineApplication& EngApp
    );
        
};

#endif