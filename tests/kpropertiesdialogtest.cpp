#include <QApplication>
#include <QDir>
#include <Sonic/Logging/Log>
#include <kpropertiesdialog.h>

int main(int argc, char **argv)
{
    QApplication app(argc, argv);

    if (argc <= 1) {
        sonicWarning() << "Expected argument: [url], the path or url to the file/dir for which to show properties";
        return 1;
    }
    const QUrl u = QUrl::fromUserInput(QString::fromLatin1(argv[1]), QDir::currentPath());

    {
        KPropertiesDialog dlg(u);
        QObject::connect(&dlg, &KPropertiesDialog::applied, &dlg, []() {
            sonicDebug() << "applied";
        });
        QObject::connect(&dlg, &KPropertiesDialog::canceled, &dlg, []() {
            sonicDebug() << "canceled";
        });
        dlg.exec();
    }

    return 0;
}
