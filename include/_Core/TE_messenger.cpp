#include "TE_messenger.h"

namespace TE {
    TE_Messenger::TE_Messenger() noexcept {}

    TE_Messenger::~TE_Messenger() noexcept {}    

    void TE_Messenger::operator()( 
        const VkResult&     Res,
        const VkObjectType& Obj 
    ) const noexcept {
        if( !Res ) return;

    }

};