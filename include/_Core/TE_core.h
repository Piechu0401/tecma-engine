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

#include <vector>
#include <string>
#include <cstddef>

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

#include "TE_constants.h"
#include "TE_types.h"
#include "TE_messenger.h"
#include "TE_math.h"

namespace TE {
    static TE_Messenger TecmaEngineMessenger;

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

    namespace CreateInfo {
        struct TE_InstanceCreateInfo {
            const char*                                 AppName;
            TE_u32                                      AppVersion;
            const VkApplicationInfo*                    AppInfo;
            const VkDebugUtilsMessengerCreateInfoEXT*   AppDebugInfo;
            std::vector<const char*>                    AppInstLays;
            std::vector<const char*>                    AppInstExts;
        };

        struct TE_WindowCreateInfo {
            TE_u16      Width;
            TE_u16      Height;
            TE_u8       BorderSize;
            TE_b32      Border;
            TE_b32      Buttons; // type of shit like close, maximize, minimalize.

        };

        struct TE_EngineApplicationCreateInfo {
            TE_InstanceCreateInfo* EngAppInstCI;

        };

    };

};

#endif