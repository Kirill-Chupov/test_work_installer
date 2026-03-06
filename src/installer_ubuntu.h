#pragma once
#include "installer_base.h"

#include <QStringList>

class InstallerUbuntu : public InstallerBase
{
public:
    InstallerUbuntu();
    bool InstallPackage(int idx) override;
    QStringList GetPackagesList() const override;
private:
    QStringList packages_ {"postgresql", "slap", "wine"};
};
