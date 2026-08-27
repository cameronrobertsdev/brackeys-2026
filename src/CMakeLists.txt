add_executable(index)

target_sources(index
  PRIVATE
    objects/Object.hpp
    objects/Object.cpp
    core/Level.hpp
    core/Level.cpp
    core/Game.hpp
    core/Game.cpp
    core/Render.hpp
    core/Render.cpp
    core/Collision.hpp
    core/Collision.cpp
    core/Input.hpp
    core/Input.cpp
    App.cpp

)
