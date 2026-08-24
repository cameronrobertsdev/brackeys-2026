if("${CMAKE_BUILD_TYPE}" STREQUAL "Debug")
    set(BUILD_AND_LAUNCH_LOCAL)

    if(BUILD_AND_LAUNCH_LOCAL)
        add_custom_target(custom-target ALL)

        add_custom_command(
            TARGET custom-target
            POST_BUILD
            COMMAND Start chrome -ArgumentList "http://localhost:8000/"
            COMMAND CD ${CMAKE_SOURCE_DIR}/build/src
            COMMAND powershell -NoExit ${CMAKE_SOURCE_DIR}/tools/HostLocal.ps1
            USES_TERMINAL
        )
    endif()
endif()