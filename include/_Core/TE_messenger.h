// Why it exists? to inform about the engine state obviously
// I plan to dump everything in by :: operator, and see how shit unfolds
// I also plan to make it save logging messages, don't know much yet, it's just
// a blueprint at the time this message is written.

#ifndef TE_MESSENGER_H
#define TE_MESSENGER_H

#ifndef TE_VULKAN_INC
    #define TE_VULKAN_INC

    #include <vulkan/vulkan_core.h>
    #include <vulkan/vulkan.h>
#endif

namespace TE {
    struct TE_Messenger {
        explicit TE_Messenger() noexcept;
        ~TE_Messenger() noexcept;

        void operator()( 
            const VkResult&     Res,
            const VkObjectType& Obj 
        ) const noexcept;

        void operator()(
            VkDebugUtilsMessageSeverityFlagBitsEXT      MessageSeverity,
            VkDebugUtilsMessageTypeFlagsEXT             MessageTypes,
            const VkDebugUtilsMessengerCallbackDataEXT* CallbackData
        ) const noexcept;

        private:

    };

};

#endif