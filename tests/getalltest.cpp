#include <KService>
#include <QMimeDatabase>

#include <QApplication>
#include <Sonic/Logging/Log>

int main(int argc, char *argv[])
{
    QApplication::setApplicationName(QStringLiteral("getalltest"));
    QApplication k(argc, argv);

    // for (int i = 0 ; i < 2 ; ++i ) { // test twice to see if they got deleted
    sonicDebug() << "All services";
    const KService::List services = KService::allServices();
    sonicDebug() << "got " << services.count() << " services";
    for (const KService::Ptr &s : services) {
        sonicDebug() << s->name() << " " << s->entryPath();
    }
    //}

    sonicDebug() << "All mimeTypes";
    QMimeDatabase db;
    const QList<QMimeType> mimeTypes = db.allMimeTypes();
    sonicDebug() << "got " << mimeTypes.count() << " mimeTypes";
    for (const QMimeType &m : mimeTypes) {
        sonicDebug() << m.name();
    }

    sonicDebug() << "done";

    return 0;
}
