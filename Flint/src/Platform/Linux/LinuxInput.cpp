#include "Flint/flint_pch.h"
#include "LinuxInput.h"
#include <GLFW/glfw3.h>
#include "Flint/application.h"


namespace Flint {
    Input* Input::s_instance = new LinuxInput();

    bool LinuxInput::isKeyPressedImpl(int keycode) {
        auto window = static_cast<GLFWwindow*>(Application::Get().GetWindow().GetNativeWindow());
        auto state = glfwGetKey(window, keycode);

        return state == GLFW_PRESS || state == GLFW_REPEAT;
    }

    bool LinuxInput::isMouseButtonPressedImpl(int button) {
        auto window = static_cast<GLFWwindow*>(Application::Get().GetWindow().GetNativeWindow());
        auto state = glfwGetMouseButton(window, button);

        return state == GLFW_PRESS;
    }

    std::pair<float, float> LinuxInput::getMousePositionImpl() {
        auto window = static_cast<GLFWwindow*>(Application::Get().GetWindow().GetNativeWindow());
        double xpos, ypos;
        glfwGetCursorPos(window, &xpos, &ypos);

        return (std::pair<float, float>(xpos, ypos));
    }

    float LinuxInput::getMouseXImpl() {
        auto[x, y] = getMousePositionImpl();

        return x;
    }

    float LinuxInput::getMouseYImpl() {
        auto[x, y] = getMousePositionImpl();

        return y;
    }
}