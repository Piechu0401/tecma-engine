#ifndef TE_VK_CORE_H
#define TE_VK_CORE_H

#ifndef TE_VULKAN_INC
    #define TE_VULKAN_INC

    #include <vulkan/vulkan_core.h>

    #if defined( __WIN32 ) || defined( __WIN64 )
        #include <vulkan/vulkan_win32.h>
    #elif defined( __linux__ )
        #include <X11/Xlib.h>
        #include <vulkan/vulkan_xlib.h>
    #endif

    #include <vulkan/vulkan.h>

#endif

#include <vector>

#ifndef TE_TYPES_H
    #include "../_Core/TE_types.h"
#endif

#ifndef TE_CONSTANTS_H
    #include "../_Core/TE_constants.h"
#endif

#ifndef TE_VK_CONSTANTS_H
    #include "../_Vulkan/TE_vk_constants.h"
#endif

#include "TE_vk_create_info.h"

namespace TE {
    constexpr const VkApplicationInfo TecmaEngineVkApplicationInfo{
        VK_STRUCTURE_TYPE_APPLICATION_INFO,
        TE_null,
        TE_EngineName,
        TE_EngineVersion,
        TE_EngineName,
        TE_EngineVersion,
        TE_VkUsingAPIVersion
    };

    #ifdef __TE_VK_DEBUG
        VKAPI_PTR TE_b32 DebugUtilsMessengerFunction(
            VkDebugUtilsMessageSeverityFlagBitsEXT      MessageSeverity,
            VkDebugUtilsMessageTypeFlagsEXT             MessageTypes,
            const VkDebugUtilsMessengerCallbackDataEXT* CallbackData,
            void*                                       UserData
        );
    
        constexpr const VkDebugUtilsMessengerCreateInfoEXT TecmaEngineVkDebugUtilsMessengerInfoEXT{
            VK_STRUCTURE_TYPE_DEBUG_UTILS_MESSENGER_CREATE_INFO_EXT,
            TE_null,
            0,
            VK_DEBUG_UTILS_MESSAGE_SEVERITY_VERBOSE_BIT_EXT |
            VK_DEBUG_UTILS_MESSAGE_SEVERITY_INFO_BIT_EXT    |
            VK_DEBUG_UTILS_MESSAGE_SEVERITY_WARNING_BIT_EXT |
            VK_DEBUG_UTILS_MESSAGE_SEVERITY_ERROR_BIT_EXT,
            VK_DEBUG_UTILS_MESSAGE_TYPE_GENERAL_BIT_EXT |
            VK_DEBUG_UTILS_MESSAGE_TYPE_VALIDATION_BIT_EXT  |
            VK_DEBUG_UTILS_MESSAGE_TYPE_PERFORMANCE_BIT_EXT,
            DebugUtilsMessengerFunction,
            TE_null
        };
    #endif

    VKAPI_PTR TE_b32 DebugUtilsMessengerFunction(
        VkDebugUtilsMessageSeverityFlagBitsEXT      MessageSeverity,
        VkDebugUtilsMessageTypeFlagsEXT             MessageTypes,
        const VkDebugUtilsMessengerCallbackDataEXT* CallbackData,
        void*                                       UserData
    );

};

#endif