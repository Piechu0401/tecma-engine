#ifndef TE_CONSTANTS_H
#define TE_CONSTANTS_H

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

#define TE_str( Str ) #Str
#define TE_xstr( XStr ) TE_str( XStr )
#define TE_make_version( Major, Minor, Patch, Build )\
    (\
        ( ( (unsigned int)(Major) ) << 24u ) |\
        ( ( (unsigned int)(Minor) ) << 16u ) |\
        ( ( (unsigned int)(Patch) ) << 8u  ) |\
        ( ( (unsigned int)(Build) )        )\
    )

namespace TE {
    constexpr const unsigned int TE_VkUsingAPIVersion{ TE_make_version(0, 1, 4, 0) };
    constexpr const decltype(nullptr) TE_null{nullptr};
    constexpr const unsigned int TE_true{1u};
    constexpr const unsigned int TE_false{};
    constexpr const char* TE_EngineName{ TE_xstr( __TE_NAME ) };
    constexpr const unsigned int TE_EngineVersion{
        TE_make_version(
            __TE_MAJOR,
            __TE_MINOR,
            __TE_PATCH,
            __TE_BUILD
        )
    };

};

#endif