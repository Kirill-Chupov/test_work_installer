#include "installer_ubuntu.h"
#include <iostream>

InstallerUbuntu::InstallerUbuntu() {}

bool InstallerUbuntu::InstallPackage(int idx)
{
    try {
        std::cout << "Initial install: " << packages_[idx].toStdString() << std::endl;
        //Вызвать установку пакета
    } catch (const std::exception& ex) {
        std::cerr << ex.what() << std::endl;
        return false;
    }

    std::cout << "Package: " << packages_[idx].toStdString() << " successfull installed" << std::endl;
    return true;
}

QStringList InstallerUbuntu::GetPackagesList() const
{
    return packages_;
}
