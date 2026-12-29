#include "TE_vk_core.h"

namespace TE {
    VKAPI_PTR TE_b32 DebugUtilsMessengerFunction(
        VkDebugUtilsMessageSeverityFlagBitsEXT      MessageSeverity,
        VkDebugUtilsMessageTypeFlagsEXT             MessageTypes,
        const VkDebugUtilsMessengerCallbackDataEXT* CallbackData,
        void*                                       UserData
    ) {
        return TE_false;

    }

};