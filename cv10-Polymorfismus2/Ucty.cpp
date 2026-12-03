#include "Ucty.h"
using namespace std;
#include <string>
#include <utility>

Ucet::Ucet(string _majitel, double _zustatek) : m_majitel(std::move(_majitel)) {
    if (_zustatek < 0) throw std::invalid_argument("Zustatek nesmi byt zaporny.");
    m_zustatek = _zustatek;
}

const string Ucet::majitel() const {
    return m_majitel;
}

double Ucet::zustatek() const {
    return m_zustatek;
}

void Ucet::vyber(double castka) {
    if (castka <= 0) {
        throw std::invalid_argument("Castka musi byt kladna.");
    }
    if (castka > limit()) {
        throw NedostatekProstredku(castka, limit());
    }
    m_zustatek -= castka;
}

void Ucet::vloz(double castka) {
    if (castka <= 0) {
        throw invalid_argument("Castka musi by kladna.");
    }
    m_zustatek += castka;
}

BeznyUcet::BeznyUcet(string _majitel, double _zustatek, double _precerpani) : Ucet(std::move(_majitel), _zustatek) {
    if (_precerpani < 0) throw std::invalid_argument("Precerpani nesmi byt zaporne.");
    m_precerpani = _precerpani;
}

void BeznyUcet::mesicniUzaverka() {
    m_zustatek -= 50;
}

string BeznyUcet::typ() const {
    return "Bezny Ucet";
}

double BeznyUcet::limit() const {
    return m_zustatek + m_precerpani;
}

SporiciUcet::SporiciUcet(string _majitel, double _zustatek) : Ucet(std::move(_majitel), _zustatek) {
}

string SporiciUcet::typ() const {
    return "Sporici Ucet";
}

double SporiciUcet::limit() const {
    return m_zustatek;
}

void SporiciUcet::mesicniUzaverka() {
    m_zustatek += m_zustatek * 0.01;
}
