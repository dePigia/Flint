#pragma once

#include "Flint/layer.h"
#include "Flint/events/application_event.h"
#include "Flint/events/key_event.h"
#include "Flint/events/mouse_event.h"


namespace Flint {
    class FLINT_API ImGuiLayer : public Layer {
    /*
    private:
        bool OnMouseButtonPressedEvent(MouseButtonPressedEvent& e);
        bool OnMouseButtonReleasedEvent(MouseButtonReleasedEvent& e);
        bool OnMouseMovedEvent(MouseMovedEvent& e);
        bool OnMouseScrolledEvent(MouseScrolledEvent& e);
        bool OnKeyPressedEvent(KeyPressedEvent& e);
        bool OnKeyReleasedEvent(KeyReleasedEvent& e);
        bool OnKeyTypedEvent(KeyTypedEvent& e);
        bool OnWindowResizeEvent(WindowResizeEvent& e);
    */

    private:
        // float m_BlockEvents;
        float m_Time = 0.0f;

    public:
        ImGuiLayer();
        ~ImGuiLayer() = default;

        virtual void OnAttach() override;
        virtual void OnDetach() override;
        // virtual void OnUpdate() override;
        // virtual void OnEvent(Event& event) override;
        virtual void OnImGuiRender() override;

        virtual void Begin();
        virtual void End();

        //void BlockEvents(bool block) { m_BlockEvents = block; }
    };
}
