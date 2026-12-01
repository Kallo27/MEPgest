#ifndef COMMITTEE_H
#define COMMITTEE_H

#include <QString>

class Committee
{
    friend class GAmanager;

public:
    Committee(const QString &name);

    QString getName() const;
    void setName(const QString &name);

    int getId() const;
    double getScore() const;

private:
    QString m_name;
    int m_id;
    double m_score;

    void setId(int id);
    void setScore(double score);
};

#endif // COMMITTEE_H
