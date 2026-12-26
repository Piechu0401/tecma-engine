#include "../include/_Engine/TE_engine.h"

int main(
    const int __argc,
    const char* __argv[]
) {
    TE::CreateInfo::TE_InstanceCreateInfo TecmaEngineAppInstCI{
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

    TE::CreateInfo::TE_EngineApplicationCreateInfo TecmaEngineAppCI{
        &TecmaEngineAppInstCI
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
