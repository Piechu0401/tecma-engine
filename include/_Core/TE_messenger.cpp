#include "TE_messenger.h"
#include <iostream>

namespace TE {
    TE_Messenger::TE_Messenger() noexcept {}

    TE_Messenger::~TE_Messenger() noexcept {}    

    void TE_Messenger::operator()( 
        const VkResult&     Res,
        const VkObjectType& Obj 
    ) const noexcept {
        if( !Res ) return;

        std::cout << Res << " " << Obj << "\n";

    }

    void TE_Messenger::operator()(
        VkDebugUtilsMessageSeverityFlagBitsEXT      MessageSeverity,
        VkDebugUtilsMessageTypeFlagsEXT             MessageTypes,
        const VkDebugUtilsMessengerCallbackDataEXT* CallbackData
    ) const noexcept {
        
    }

};