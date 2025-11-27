#ifndef DRAM2PANEL_H
#define DRAM2PANEL_H

#include <vector>
#include <utility>
#include <wx/wx.h>
#include <wx/statbox.h>
#include "Types.h"
#include "components/CustomComboBox.h"
#include "components/TAdvancedEdit.h"
#include "components/TTimingComboBox.h"

class Dram2Panel : public wxPanel {
public:
    Dram2Panel(wxWindow* parent, wxWindowID id = wxID_ANY, const wxPoint& pos = wxDefaultPosition,
              const wxSize& size = wxDefaultSize, long style = wxTAB_TRAVERSAL,
              const wxString& name = wxPanelNameStr);

private:
    void AddControls();
    void CreateLeftStaticBox(wxSizer* dram2PanelSizer);
    void CreateRightStaticBoxes(wxSizer* dram2PanelSizer);
    //std::vector<control_def_t> controls;
};

#endif // DRAM2PANEL_H
