#include "TE_engine.h"

namespace TE {
    TE_EngineApplication::TE_EngineApplication() noexcept {};

    TE_EngineApplication::~TE_EngineApplication() noexcept {};

    void TE_CreateEngineApplication(
        TE_EngineApplication& EngApp,
        CreateInfo::TE_EngineApplicationCreateInfo& EngAppInfo
    ) {
        TE_CreateInstance(
            EngApp.AppInst,
            *EngAppInfo.EngAppInstCI
        );

    };

    void TE_DestroyEngineApplication(
        TE_EngineApplication& EngApp
    ) {
        TE_DestroyInstance(
            EngApp.AppInst
        );

    };

};