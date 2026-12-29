#include "TE_engine.h"

namespace TE {
    TE_EngineApplication::TE_EngineApplication() noexcept {};

    TE_EngineApplication::~TE_EngineApplication() noexcept {};

    void TE_CreateEngineApplication(
        TE_EngineApplication& EngApp,
        TE_EngineApplicationCreateInfo& EngAppInfo
    ) {
        TE_CreateInstance(
            EngApp.AppInst,
            *EngAppInfo.EngAppInstCI
        );

        EngAppInfo.EngAppLogDevCI->AppInst = &EngApp.AppInst.GetInstance();

        TE_CreateLogicalDevice(
            EngApp.AppLogDev,
            *EngAppInfo.EngAppLogDevCI   
        );

        // TE_CreateWindow(
        //     EngApp.AppWindow,
        //     *EngAppInfo.EngAppWndCI
        // );

    };

    void TE_DestroyEngineApplication(
        TE_EngineApplication& EngApp
    ) {
        TE_DestroyInstance(
            EngApp.AppInst
        );

        TE_DestroyLogicalDevice(
            EngApp.AppLogDev
        );

    };

};