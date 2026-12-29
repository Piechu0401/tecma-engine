#include "../include/_Engine/TE_engine.h"

int main(
    const int __argc,
    const char* __argv[]
) {
    TE::TE_InstanceCreateInfo TecmaEngineAppInstCI{
        TE::TE_EngineName,
        TE::TE_EngineVersion,
        &TE::TecmaEngineVkApplicationInfo,
        #ifdef __TE_VK_DEBUG
            &TE::TecmaEngineVkDebugUtilsMessengerInfoEXT,
        #else
            TE::TE_null,
        #endif
        {},
        {}
    };

    TE::TE_LogicalDeviceCreateInfo TecmaEngineAppLogDevCI{
        TE::TE_null,
        {},
        {},
    };

    TE::TE_WindowCreateInfo TecmaEngineAppWndCI {
        0,
        0,
        0,
        0,
        0,
        TE::TE_EngineName,
        TE::TE_null,
        TE::TE_null,
    };

    TE::TE_EngineApplicationCreateInfo TecmaEngineAppCI{
        &TecmaEngineAppInstCI,
        &TecmaEngineAppLogDevCI,
        &TecmaEngineAppWndCI
    };

    TE::TE_EngineApplication TecmaEngine;

    TE::TE_CreateEngineApplication( 
        TecmaEngine,
        TecmaEngineAppCI
    );
    
    TE::TE_DestroyEngineApplication( 
        TecmaEngine 
    );

}
