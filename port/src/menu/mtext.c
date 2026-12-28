/* The menu's words.  The code carries A2 Racer II's own Dutch texts; for
 * Autobahn Raser each is replaced by the text its menu.dat has in the same
 * place (original spelling, latin-1 as in the fonts).  The buttons' names are
 * not here: they are read out of menu.dat with the forms (mdata.c). */
#include "mdata.h"

#include <stdio.h>
#include <string.h>

static const char *const WORDS[][2] = {
    {"JA", "JA"},
    {"NEE", "NEIN"},
    {"Annuleren", "Abbrechen"},
    {"Verwijderen", "L\xF6schen"},
    /* the player list, 0x43dcfc, 0x43ddc0 */
    {"Nieuwe speler", "Neuer Spieler"},
    {"Speler", "Spieler"},
    {"Naam       Auto     Geld    Etappe   Tijd", "Name       Auto     Geld    Etappe   Zeit"},
    /* its two quotation marks have no glyph and are left out, as on screen */
    {"Vul je naam in en wordt lid van de A2 racing club",
     "Gebe deinen Namen ein und werde Mitglied des Geheimbundes die Autobahn Raser."},
    {"Weet je zeker dat je dit spel wilt verwijderen?",
     "Bist du sicher, da\xDF du dieses Spiel l\xF6schen m\xF6" "chtest?"},
    /* the main menu, 0x43c8a4..0x43caf8 */
    {"Spelerinformatie", "Spielerinformation"},
    {"Volgende etappe", "N\xE4" "chste Etappe"},
    {"Besturing", "Steuerung"},
    {"Naam", "Name"},
    {"Budget", "Kasse"},
    {"Schade", "Schaden"},
    {"Fl %d", "%d DM"},
    {"Weet je zeker dat je de race wilt onderbreken?",
     "Bist du sicher, da\xDF du das Rennen unterbrechen m\xF6" "chtest?"},
    {"Einde", "Ende"},
    {"Wil je het spel beeindigen?", "M\xF6" "chtest du das Spiel beenden?"},
    /* the garage, 0x438914..0x438d68, and the bars, 0x443a48 */
    {"MOTOR", "MOTOR"},
    {"BANDEN", "BREITREIFEN"},
    {"REPAREREN", "REPARIEREN"},
    {"TURBO", "TURBO"},
    {"ABS", "ABS"},
    {"6 VERSNELLINGEN", "6-Gang-Getriebe"},
    {"BUDGET", "BUDGET"},
    {"SCHADE", "SCHADEN"},
    {"Snelheid", "H\xF6" "chstgeschwindigkeit"},
    {"Acceleratie", "Beschleunigung"},
    {"Remmen", "Bremsen"},
    {"Wegligging", "Bodenhaftung"},
    {"Waarde : Fl %d", "Wert : %d DM"},
    {"Weet je zeker dat je je auto voor Fl %d wilt laten repareren?\n\n(Budget: Fl %d)",
     "Bist du sicher, da\xDF du dein Auto f\xFCr %d DM reparieren lassen m\xF6" "chtest?\n\n"
     "(Kasse:%d DM)"},
    {"Weet je zeker dat je dit onderdeel voor Fl %d wilt kopen?\n\n(Budget: Fl %d)",
     "Bist du sicher, da\xDF du dieses Teil f\xFCr %d DM kaufen m\xF6" "chtest?\n\n(Kasse:%d DM)"},
    /* the showroom, 0x43b110..0x43b1e8 */
    {"Prijs : Fl %d", "Preis : %d DM"},
    {"KOPEN", "KAUFEN"},
    {"Weet je zeker dat je je auto voor een %s wilt inruilen? \nInruilkosten: Fl %d\n(Budget: Fl %d)",
     "Bist du sicher, da\xDF du dein Auto f\xFCr einen %s in Zahlung geben m\xF6" "chtest? \n"
     "Wiederverkaufskosten:%d DM\n(Kasse:%d DM)"},
    {"Weet je zeker dat je je auto voor een %s wilt inruilen? \nMeerwaarde: Fl %d\n(Budget: Fl %d)",
     "Bist du sicher, da\xDF du dein Auto f\xFCr einen %s in Zahlung geben m\xF6" "chtest? "
     "Mehrwert:%d DM\n(Kasse:%d DM)"},
    /* the controls, 0x436164.. and 0x437704.. */
    {"Omhoog", "Oben"},
    {"Omlaag", "Unten"},
    {"Rechts", "Rechts"},
    {"Links", "Links"},
    {"CTRL", "STRG"},
    {"Gevoeligheid", "Empfindlichkeit"},
    {"Toetsen", "Tasten"},
    {"Instellen", "Einrichten"},
    {"Druk op een toets voor ", "Dr\xFC" "cke eine Taste f\xFCr: "},
    {"Rem", "Bremsen"},
    {"Handrem", "Handbremse"},
    /* the options, 0x43e36c.. */
    {"GELUID", "TON"},
    {"GRAPHICS", "Grafikmodus"},
    {"Moeilijkheidsgraad", "Schwierigkeitsgrad"},
    {"Geluidseffecten", "Toneffekte"},
    {"Muziek", "Musik"},
    {"3D Kaart", "3d-Karte"},
    {"Makkelijk", "Einfach"},
    {"Moeilijk", "Schwierig"},
    /* the standings, 0x439e58, 0x439ed8 */
    {"TOTAAL", "GESAMMT"},
    {"    Naam         Auto        Tijd", "    Name         Auto        Zeit"},
};

int m_ar;

const char *T(const char *nl)
{
    if (!m_ar)
        return nl;
    for (size_t i = 0; i < sizeof WORDS / sizeof *WORDS; i++)
        if (strcmp(WORDS[i][0], nl) == 0)
            return WORDS[i][1];
    return nl; /* the same in both: Gas, Turbo, key names, sizes */
}
