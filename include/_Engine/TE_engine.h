#ifndef TE_ENGINE_H
#define TE_ENGINE_H

#include "../_Vulkan/TE_instance.h"

namespace TE {
    struct TE_EngineApplication {
        explicit TE_EngineApplication() noexcept;
        ~TE_EngineApplication() noexcept;

        friend void CreateEngineApplication(
            TE_EngineApplication& EngApp
        );

        friend void DestroyEngineApplication(
            TE_EngineApplication& EngApp
        );

        private:
            TE_Instance AppInst;

    };

    void TE_CreateEngineApplication(
        TE_EngineApplication& EngApp
    );

    void TE_DestroyEngineApplication(
        TE_EngineApplication& EngApp
    );
        
};

#endif