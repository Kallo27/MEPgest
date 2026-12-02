#ifndef SPEECH_H
#define SPEECH_H

#pragma once
#include <QMap>
#include <QDateTime>

enum class SpeechType {
    Amendment,
    AmendmentDefence,
    FollowUp,
    FollowUpDefence,
    OpeningSpeech,
    Statement,
    Defence,
    SpeechAgainst,
    ClosingSpeech,
};

struct SpeechInfo {
    QString name = "";
    double score = 0.0;
    int maxDurationSeconds = 0;
};

struct Speech {
    SpeechType speechType;
    QDateTime speechDate;
};

#endif // SPEECH_H
