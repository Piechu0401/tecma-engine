#ifndef TE_VK_CONSTANTS_H
#define TE_VK_CONSTANTS_H

#ifndef __TE_NAME
    #define TE_INIT_ERROR_NAME "No engine name\n"
    #error TE_INIT_ERROR_NAME
#endif

#ifndef __TE_MAJOR
    #define TE_INIT_ERROR_MAJOR "No engine major version\n"
    #error TE_INIT_ERROR_MAJOR
#endif

#ifndef __TE_MINOR
    #define TE_INIT_ERROR_MINOR "No engine minor version\n"
    #error TE_INIT_ERROR_MINOR
#endif

#ifndef __TE_PATCH
    #define TE_INIT_ERROR_PATCH "No engine patch version\n"
    #error TE_INIT_ERROR_PATCH
#endif

#ifndef __TE_BUILD
    #define TE_INIT_ERROR_BUILD "No engine build version\n1"
    #error TE_INIT_ERROR_BUILD
#endif

#ifndef TE_VULKAN_INC
    #include <vulkan/vulkan.h>
#endif

#define TE_str( Str ) #Str
#define TE_xstr( XStr ) TE_str( XStr )

namespace TE {
    constexpr const unsigned int TE_VkUsingAPIVersion{ VK_API_VERSION_1_4 };
    constexpr const char* TE_EngineName{ TE_xstr( __TE_NAME ) };
    constexpr const unsigned int TE_EngineVersion{
        VK_MAKE_VERSION(
            __TE_MAJOR,
            __TE_MINOR,
            __TE_PATCH
        )
    };

};

#endif