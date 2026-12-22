#pragma once

#include "Flint/layer.h"
#include "Flint/events/application_event.h"
#include "Flint/events/key_event.h"
#include "Flint/events/mouse_event.h"


namespace Flint {
    class FLINT_API ImGuiLayer : public Layer {
    private:
        float m_Time = 0.0f;

    public:
        ImGuiLayer();
        ~ImGuiLayer() = default;

        virtual void OnAttach() override;
        virtual void OnDetach() override;
        virtual void OnImGuiRender() override;

        virtual void Begin();
        virtual void End();
    };
}
