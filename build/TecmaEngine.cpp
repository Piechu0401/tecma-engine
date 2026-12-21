#include "../include/_Engine/TE_engine.h"

int main(
    const int __argc,
    const char* __argv[]
) {
    TE::TE_EngineApplication TecmaEngine;

    TE::TE_CreateEngineApplication( TecmaEngine );

    TE::TE_DestroyEngineApplication( TecmaEngine );

}
