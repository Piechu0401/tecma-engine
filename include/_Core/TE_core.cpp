#include "TE_core.h"
#include <iostream>

namespace TE {
    VKAPI_PTR TE_b32 DebugUtilsMessengerFunction(
        VkDebugUtilsMessageSeverityFlagBitsEXT      MessageSeverity,
        VkDebugUtilsMessageTypeFlagsEXT             MessageTypes,
        const VkDebugUtilsMessengerCallbackDataEXT* CallbackData,
        void*                                       UserData
    ) {
        // TecmaEngineMessenger will handle this shit in the future...
        // std::cout << CallbackData->pMessage << '\n';

        return TE_false;

    };

};