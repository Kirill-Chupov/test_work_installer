#pragma once
#include <QStringList>

class InstallerBase {
public:
    virtual ~InstallerBase() = default;
    virtual bool InstallPackage(int idx) = 0;
    virtual QStringList GetPackagesList() const = 0;
};
