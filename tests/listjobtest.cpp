/*
    SPDX-FileCopyrightText: 2014 Frank Reininghaus <frank78ac@googlemail.com>

    SPDX-License-Identifier: GPL-2.0-or-later
*/

#include <kio/listjob.h>

#include <QCoreApplication>
#include <QDir>
#include <QUrl>
#include <Sonic/Logging/Log>

int main(int argc, char **argv)
{
    if (argc < 2) {
        sonicWarning() << "Expected a path or URL.";
        return 1;
    }

    QCoreApplication app(argc, argv);
    quint64 entriesListed = 0;

    for (int i = 1; i < argc; ++i) {
        QUrl url = QUrl::fromUserInput(QString::fromLocal8Bit(argv[i]), QDir::currentPath());
        sonicDebug() << "Starting listJob for the URL:" << url;

        KIO::ListJob *job = KIO::listDir(url, KIO::HideProgressInfo);
        job->setUiDelegate(nullptr);
        job->setDetails(KIO::StatDefaultDetails);

        QObject::connect(job, &KIO::ListJob::entries, job, [&entriesListed](KIO::Job *, const KIO::UDSEntryList &entries) {
            entriesListed += entries.size();
            sonicDebug() << "Listed" << entriesListed << "files.";
        });
    }

    return app.exec();
}
