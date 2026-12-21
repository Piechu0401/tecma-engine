#ifndef TE_CORE_H
#define TE_CORE_H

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

#include <cstddef>

#ifndef TE_VULKAN_INC
    #define TE_VULKAN_INC

    #include <vulkan/vulkan_core.h>
    #include <vulkan/vulkan.h>
#endif

#include "TE_messenger.h"

#define TE_str( Str ) #Str
#define TE_xstr( XStr ) TE_str( XStr )

namespace TE {
    typedef unsigned char   TE_u8;
    typedef unsigned short  TE_u16;
    typedef unsigned int    TE_u32;
    typedef unsigned long   TE_u64;
    typedef unsigned char   TE_i8;
    typedef unsigned short  TE_i16;
    typedef unsigned int    TE_i32;
    typedef unsigned long   TE_i64;
    typedef unsigned int    TE_b32;
    
    constexpr const std::nullptr_t TE_null{nullptr};
    constexpr const int TE_true{1};
    constexpr const int TE_false{0};
    constexpr const char* TE_EngineName{ TE_xstr( __TE_NAME ) };
    constexpr const TE_u32 TE_EngineVersion{
        ( __TE_MAJOR << 24 ) |
        ( __TE_MINOR << 16 ) |
        ( __TE_PATCH << 8 ) |
        __TE_BUILD
    };
    constexpr const VkApplicationInfo TecmaEngineVkApplicationInfo{
        VK_STRUCTURE_TYPE_APPLICATION_INFO,
        TE_null,
        TE_EngineName,
        TE_EngineVersion,
        TE_EngineName,
        TE_EngineVersion
    };

    const TE_Messenger TecmaEngineMessenger;

    const VkInstanceCreateInfo TE_DefaultVkInstanceCreateInfo();

};

#endif