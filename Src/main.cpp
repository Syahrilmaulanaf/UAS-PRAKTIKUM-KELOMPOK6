#include <iostream>
#include <string>
#include <queue>
#include <iomanip>
using namespace std;

struct Kamar {
    int nomorKamar;
    string tipeKamar;
    int hargaPerMalam;
    bool isTerisi;
    Kamar* next;
};