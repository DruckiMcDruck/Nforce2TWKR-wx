#include "AppSettings.h"

AppSettings::AppSettings() {
    ExeName = wxFileName(wxStandardPaths::Get().GetExecutablePath()).GetFullName();
    FileName = wxFileName(ExeName).GetFullName() + ".ini";
    Path = wxFileName(wxStandardPaths::Get().GetExecutablePath()).GetPathWithSep() + FileName;
}

void AppSettings::Load() {
    wxFileConfig Settings(wxEmptyString, wxEmptyString, Path, wxEmptyString, wxCONFIG_USE_LOCAL_FILE);

    MinimizeToTray = Settings.ReadBool("Options/MinimizeToTray", false);
    MinimizeHintShown = Settings.ReadBool("Options/MinimizeHintShown", false);
    SaveWindowPosition = Settings.ReadBool("Options/SaveWindowPosition", false);

    Settings.Read("Options/WindowTop", &WindowTop, 0);
    Settings.Read("Options/WindowLeft", &WindowLeft, 0);

}

void AppSettings::Save() {
    wxFileConfig Settings(wxEmptyString, wxEmptyString, Path, wxEmptyString, wxCONFIG_USE_LOCAL_FILE);

    Settings.Write("Options/MinimizeToTray", MinimizeToTray);
    Settings.Write("Options/MinimizeHintShown", MinimizeHintShown);
    Settings.Write("Options/SaveWindowPosition", SaveWindowPosition);

    if (WindowTop != 0 || WindowLeft != 0) {
        Settings.Write("Options/WindowTop", WindowTop);
        Settings.Write("Options/WindowLeft", WindowLeft);
    }

}

void AppSettings::Reset() {
    wxRemoveFile(Path);
    Load();
}
