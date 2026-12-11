#include <flint.h>


class ExampleLayer : public Flint::Layer {
public:
    ExampleLayer()
        : Layer("ExampleLayer") {

    }

    void OnUpdate() {
        if (Flint::Input::isKeyPressed(FLINT_KEY_TAB)) {
            FLINT_TRACE("Tab (pool)");
        }
    }

    void OnEvent(Flint::Event& event) override {
        if (event.GetEventType() == Flint::EventType::KeyPressed) {
            Flint::KeyPressedEvent& e = (Flint::KeyPressedEvent&)event;

            if (e.GetKeyCode() == FLINT_KEY_TAB) {
                FLINT_TRACE("Tab (event)");
            }

            FLINT_TRACE("{0}", (char)e.GetKeyCode());
        }
    }
};


class SandBox: public Flint::Application {
public:
    SandBox() {
        PushLayer(new ExampleLayer());
        PushLayer(new Flint::ImGuiLayer());
    }

    ~SandBox() {
    }
};


Flint::Application* Flint::CreateApplication() {
    return new SandBox();
}
