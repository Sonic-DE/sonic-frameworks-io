/*

    SPDX-FileCopyrightText: 2023 Nicolas Fella <nicolas.fella@gmx.de>

    SPDX-License-Identifier: LGPL-2.0-or-later
*/

#include <KIO/TransferJob>
#include <QApplication>
#include <QUrl>
#include <Sonic/Logging/Log>

int main(int argc, char **argv)
{
    QApplication app(argc, argv);

    auto job = KIO::get(QUrl("https://expired.badssl.com/"));

    QObject::connect(job, &KJob::result, &app, [](KJob *job) {
        if (!job->error()) {
            sonicWarning() << "job succeeded";
        } else {
            sonicWarning() << "job error" << job->error() << job->errorString();
        }
    });

    return app.exec();
}
