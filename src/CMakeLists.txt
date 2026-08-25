add_executable(index)

target_sources(index
    PUBLIC
        App.cpp
        core/Game.hpp
        core/Game.cpp
        core/Level.hpp
        core/Level.cpp
        core/Render.hpp
        core/Render.cpp
        core/Collision.cpp
        core/Collision.hpp
        core/Input.hpp
        core/Input.cpp
        objects/Object.cpp
        objects/Object.hpp
)
