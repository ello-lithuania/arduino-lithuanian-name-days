// Generated from vardadieniai.json, 366 days from 1 January, 29 February included.
// Data: CC BY-SA 4.0, https://dovanasuvardu.lt/vardadieniai/
#ifndef NAME_DAYS_DATA_H
#define NAME_DAYS_DATA_H

#include <stdint.h>

#ifdef ARDUINO
#include <Arduino.h>
#else  // tests on a computer
#define PROGMEM
#define pgm_read_byte(p) (*(const uint8_t *)(p))
#define pgm_read_word(p) (*(const uint16_t *)(p))
#endif

static const uint16_t NAME_DAY_OFFSETS[366] PROGMEM = {
    0, 97, 192, 329, 480, 580, 641, 793, 925, 985, 1123, 1202,
    1342, 1461, 1561, 1629, 1824, 1948, 2064, 2145, 2317, 2461, 2630, 2766,
    2903, 2977, 3106, 3215, 3330, 3460, 3614, 3759, 3887, 4003, 4132, 4198,
    4322, 4526, 4693, 4805, 4881, 5004, 5144, 5291, 5378, 5507, 5669, 5730,
    5828, 5897, 5994, 6128, 6202, 6314, 6374, 6421, 6464, 6539, 6656, 6776,
    6793, 6875, 6986, 7120, 7223, 7317, 7358, 7515, 7627, 7794, 7877, 7962,
    8013, 8076, 8137, 8205, 8275, 8353, 8401, 8445, 8525, 8587, 8635, 8702,
    8759, 8795, 8889, 8986, 9037, 9083, 9143, 9190, 9253, 9307, 9370, 9422,
    9505, 9572, 9623, 9684, 9756, 9821, 9903, 9975, 10037, 10120, 10189, 10234,
    10304, 10358, 10437, 10491, 10557, 10627, 10684, 10729, 10785, 10832, 10897, 10961,
    11011, 11072, 11145, 11192, 11258, 11314, 11381, 11438, 11502, 11572, 11632, 11670,
    11732, 11782, 11834, 11884, 11925, 11994, 12028, 12068, 12095, 12150, 12205, 12251,
    12299, 12353, 12409, 12457, 12515, 12547, 12591, 12651, 12703, 12749, 12795, 12831,
    12900, 13055, 13114, 13190, 13225, 13278, 13342, 13376, 13492, 13539, 13634, 13686,
    13782, 13867, 14014, 14149, 14273, 14349, 14474, 14630, 14735, 14907, 15021, 15118,
    15229, 15379, 15439, 15502, 15592, 15712, 15771, 15816, 15900, 15967, 16042, 16101,
    16222, 16277, 16344, 16451, 16482, 16563, 16598, 16657, 16725, 16780, 16842, 16889,
    16915, 16976, 17046, 17103, 17165, 17294, 17348, 17423, 17460, 17500, 17536, 17589,
    17645, 17689, 17743, 17774, 17836, 17880, 17955, 18021, 18094, 18149, 18201, 18245,
    18305, 18344, 18414, 18446, 18488, 18549, 18596, 18646, 18682, 18749, 18814, 18882,
    18933, 18963, 19027, 19106, 19164, 19204, 19266, 19332, 19381, 19434, 19469, 19543,
    19606, 19681, 19749, 19805, 19849, 19868, 19930, 19978, 20058, 20106, 20169, 20221,
    20306, 20332, 20387, 20429, 20456, 20504, 20553, 20602, 20663, 20730, 20773, 20848,
    20903, 20958, 21028, 21074, 21124, 21163, 21266, 21329, 21375, 21417, 21469, 21535,
    21604, 21642, 21737, 21789, 21820, 21896, 21939, 21981, 22042, 22068, 22118, 22196,
    22282, 22324, 22369, 22426, 22489, 22536, 22572, 22617, 22664, 22725, 22770, 22809,
    22852, 22914, 22982, 23056, 23110, 23174, 23201, 23257, 23295, 23345, 23419, 23483,
    23518, 23553, 23606, 23651, 23716, 23745, 23895, 23970, 24121, 24243, 24281, 24406,
    24526, 24692, 24780, 24897, 24994, 25079, 25201, 25252, 25331, 25428, 25555, 25648,
    25729, 25855, 25989, 26032, 26134, 26248, 26281, 26411, 26503, 26599, 26666, 26768,
    26927, 27027, 27139, 27257, 27288, 27394,
};

static const char NAME_DAY_TEXT[] PROGMEM =
    "Arvaidas,Arvaidė,Eufrozija,Eufrozina,Mečislovas,Mečys,Arvaida,Arvaldas,Arvaldė,Arvė,Mečius\0"  // 01-01
    "Bazilijus,Fulgentas,Gailutė,Mažvydas,Stefanija,Grigalius,Bazilė,Gailius,Izidorius,Mažvydė\0"  // 01-02
    "Genovaitė,Vida,Viltautas,Vyda,Vidas,Gaudrimas,Gordijus,Kangeda,Kangedas,Kongailas,Kongailė,Vidgailas,Vidgailė,Vidginas,Vidginė,Vydas\0"  // 01-03
    "Andželika,Anželika,Arimantas,Arimantė,Benediktas,Titas,Arys,Armantas,Arminas,Arminė,Benas,Armantė,Armina,Arminta,Armintas,Benedikta,Benė,Malvina\0"  // 01-04
    "Gaudentas,Simas,Simonas,Telesforas,Vytautas,Vytautė,Gaudenta,Bytautas,Edvardas,Emilijonas,Tolminė\0"  // 01-05
    "Arūnas,Arūnė,Baltazaras,Kasparas,Melchioras,Merkelis,Aras\0"  // 01-06
    "Liucijus,Rūtenis,Jaugeda,Jaugedas,Julius,Raimundas,Raudvilė,Valentinas,Jaugėla,Jaugėlė,Jaugilė,Jaugys,Liucidas,Liucilė,Liucina,Liucius,Raudvydė\0"  // 01-07
    "Apolinaras,Gintė,Vilintas,Severinas,Teofilė,Teofilis,Teofilius,Vilinta,Eivada,Eivadas,Eivarda,Eivardas,Medvaišas,Nemira,Vilintė\0"  // 01-08
    "Algis,Gabija,Marcijona,Bazilė,Julijonas,Kergailė,Vaigalis\0"  // 01-09
    "Agatonas,Ginvilas,Ginvilė,Vilhelmas,Vilius,Elma,Eima,Gintvilas,Gintvilė,Javinė,Jorigis,Kolumbas,Palemonas,Vyda,Vydas,Vydautas,Vydautė\0"  // 01-10
    "Audrius,Marcijonas,Palemonas,Vilnė,Girstis,Marcijona,Narutis,Stefanija,Audrys\0"  // 01-11
    "Cezarija,Ernestas,Lingailė,Vaigedas,Arkadijus,Cezara,Cezarė,Cezarijus,Cezaris,Vaigeda,Cezaras,Eigailas,Eigailė,Lijana,Lingailis,Vaigedė\0"  // 01-12
    "Dargaudas,Gilvydė,Iveta,Raimonda,Vera,Veronika,Dargauda,Hiliaras,Dargenė,Dargenis,Dargė,Dargilas,Iva,Ivas,Vidmantas\0"  // 01-13
    "Auksė,Feliksas,Hilarijus,Laimis,Lilija,Teodozijus,Auksys,Auksius,Auksuolė,Dailius,Laimonas,Lelija\0"  // 01-14
    "Meda,Paulius,Skirgaila,Snieguolė,Mauras,Povilas,Sniega,Sniegė,Ida\0"  // 01-15
    "Marcelis,Norgailas,Norgailė,Leikantas,Leimantas,Leimantė,Marcelė,Marcė,Honoratas,Jovaras,Marcelijus,Marcelina,Marcelinas,Marcijonas,Marcys,Marčius,Norgeda,Norgedas,Norgėlė,Norgilas,Utenis\0"  // 01-16
    "Dovainis,Leonilė,Vilda,Antanas,Dovainas,Dovainė,Dovas,Dovė,Kalnė,Beatričė,Daujotas,Kalnius,Merūnas,Tariotas,Tariotė\0"  // 01-17
    "Gedgaudas,Jogailė,Jolita,Liberta,Priscilė,Radys,Leonardas,Liuberta,Liubertas,Radmantas,Radmantė,Radmina,Radminas\0"  // 01-18
    "Gedvilė,Kanutas,Marijus,Marius,Morta,Raivedys,Marina,Henrikas,Kleopatra,Kunotas\0"  // 01-19
    "Daugvydas,Fabijonas,Nomeda,Daugvyda,Fabija,Fabijus,Gintvainas,Sebastijona,Sebastijonas,Giedrius,Gintvainė,Gintvilas,Gintvilė,Henrikas,Liaubaras,Nomedas,Skaistė,Skaistis\0"  // 01-20
    "Agnietė,Galiginas,Garsė,Inesa,Ineta,Augas,Galigina,Ina,Ineza,Agnė,Augė,Augis,Augius,Augūnas,Augūnė,Galgintas,Galiginta,Galigintas,Inezė\0"  // 01-21
    "Anastazas,Aušrius,Skaistė,Vincas,Vincentas,Anastazija,Asta,Džiugas,Gaudentas,Nastas,Astijus,Audrius,Audrys,Aušrys,Nastazija,Nastė,Nastys,Vincenta,Vincentina,Vincė\0"  // 01-22
    "Gailigedas,Gunda,Raimundas,Armandas,Gailigedė,Gailimantas,Gailimantė,Gailimina,Gailiminas,Algimantas,Gundas,Gundė,Ildefonsas,Ramojus\0"  // 01-23
    "Artūras,Felicija,Gaivilė,Milena,Vilgaudas,Bukanta,Bukantas,Gaivilas,Pranciškus,Guntilda,Lėta,Mažvydas,Šarūnas,Timotiejus,Vigaudas\0"  // 01-24
    "Povilas,Viltenis,Žiedė,Paulius,Viltenė,Viltė,Viltys,Jaunutis,Jomantas\0"  // 01-25
    "Eigilė,Justas,Paulė,Rimantas,Timotiejus,Frėja,Frėjus,Rimas,Titas,Dangis,Daugis,Edvilė,Eigintė,Justė,Justina,Justinas,Rima\0"  // 01-26
    "Ilona,Jogundas,Jogundė,Natalis,Anelė,Angelė,Aventinas,Jogunda,Jogvilas,Jogvilė,Mainotas,Mainotė,Vytenis\0"  // 01-27
    "Gedautas,Leonidas,Manfredas,Nijolė,Leonida,Leonidė,Sambangas,Sambartas,Tomas,Karlas,Karolė,Liaudginas,Sambartė\0"  // 01-28
    "Aivaras,Girkantas,Valerijus,Žibutė,Gilda,Gildas,Gintas,Nygailas,Ginkantas,Nygailė,Nykanta,Nykantas,Valerijonas,Žiba,Žibuolė\0"  // 01-29
    "Banguolė,Hiacinta,Ipolitas,Jacinta,Liuda,Liudvika,Martė,Milgaudas,Martyna,Algina,Banga,Bangas,Bangius,Bangys,Banguolis,Milgauda,Milgaudė,Milius,Sabina\0"  // 01-30
    "Budvilė,Luiza,Marcelė,Skirmantas,Budvilas,Budvyda,Budvydas,Budvydė,Liudvika,Skirmantė,Astra,Astrida,Judra,Judrė,Liuda,Luizė,Skirma,Skirmis\0"  // 01-31
    "Brigita,Eidvilė,Gytautas,Ignotas,Gita,Jovaida,Pijonijus,Edvilė,Jovaidas,Jovaidė,Jovainas,Jovainė,Sigibertas,Vasarė,Vasaris\0"  // 02-01
    "Orinta,Rytys,Valdas,Valdemaras,Valdonė,Vandenė,Kandida,Kandidas,Oreta,Oretas,Orintas,Rytis,Valdimantas,Voldemaras\0"  // 02-02
    "Asta,Blažiejus,Blažys,Oskaras,Radvilas,Radvilė,Radvas,Radvė,Radvina,Radvinas,Remigijus,Tolbaudas,Toldravas,Toliotas,Toliotė\0"  // 02-03
    "Andriejus,Andrius,Arvilė,Joana,Vidmantas,Barkus,Vydmantas,Minija\0"  // 02-04
    "Agata,Agota,Birutė,Gaudvinas,Aga,Agatas,Agatė,Gaudvina,Birenė,Birenis,Birutis,Birvyda,Birvydas,Gaudvilas,Gaudvilė,Ilona\0"  // 02-05
    "Alkis,Darata,Oksana,Titas,Urtė,Živilė,Žyvilė,Dorotas,Dorotėja,Dorotėjas,Paulius,Povilas,Rona,Roneta,Alkanta,Alkantas,Alkantė,Alkmena,Alkmenas,Alkmenė,Dora,Doras,Dorė,Dorys,Dorotė,Tušė,Tužė\0"  // 02-06
    "Jomantė,Ričardas,Romualdas,Vilgirdas,Jomantas,Romualda,Vildaugas,Vilgaudas,Vilgirdė,Augutė,Augutis,Jomilas,Jomilė,Ramutis,Romas,Romulas,Romulė,Vilgauda,Vilgirda\0"  // 02-07
    "Daugvilė,Dromantas,Honorata,Saliamonas,Salys,Aldona,Daugvilas,Daugvina,Jeronimas,Daugvinas,Daugvinė,Honoratas\0"  // 02-08
    "Algė,Apolonija,Erika,Erikas,Dovilė,Joviltas,Marijus,Polė,Nikiforas,Odeta\0"  // 02-09
    "Elvyra,Gabrielius,Girvydas,Skolė,Vydgailė,Gabrielė,Scholastika,Skolastika,Aušra,Eiva,Elvyras,Girvilas,Girvilė,Girvyda\0"  // 02-10
    "Adolfas,Algirdas,Algirdė,Liucijus,Teodora,Algenė,Algirda,Evelina,Algenis,Aumantas,Aumantė,Dovilė,Kertautas,Kertautė,Kervainas,Kervydas\0"  // 02-11
    "Benediktas,Deimantas,Deimantė,Eulalija,Mantminas,Deimilas,Deimilė,Reginaldas,Aleksiejus,Elmis,Eulalė,Mantas,Mantmina,Rainoldas,Renalda,Renaldas\0"  // 02-12
    "Algaudas,Benignas,Kotryna,Ugnė,Algauda,Benigna,Eisra,Loreta,Putaviras,Putviras,Ugnius\0"  // 02-13
    "Kirilas,Lijana,Liliana,Saulė,Saulius,Valentinas,Valius,Vilmantas,Gustautas,Gustautė,Gutautas,Gutautė,Lilė,Valentas,Valentina\0"  // 02-14
    "Girdenė,Girdenis,Jovita,Jurgina,Jurgita,Vytis,Faustinas,Jordanas,Zygfridas,Girdas,Girdys,Girdmantas,Girdmantė,Girdutė,Girdutis,Jotautas,Jotautė,Jotys,Jovitas\0"  // 02-15
    "Julijona,Julijonas,Tautvydė,Ulė,Ulijona,Laimutė,Tautvydas\0"  // 02-16
    "Donata,Donatas,Vaišvilas,Viltė,Aleksas,Dona,Donalda,Donaldas,Flavijus,Selma,Vaišvila,Viltrūda\0"  // 02-17
    "Bernadeta,Gendrė,Lengvenis,Simeonas,Simas,Kamilė,Karigaila,Simonas\0"  // 02-18
    "Konradas,Nida,Šarūnas,Zuzana,Butmantas,Butmantė,Butmina,Butminė,Butminta,Butmintas,Butmintė\0"  // 02-19
    "Aidas,Eitvydė,Leonas,Visgintas,Aida,Eitvydas,Aidis,Eitenė,Eitenis,Eitmina,Eitminas,Eitvyda,Leona,Leonė,Leontina,Leva,Levas,Žemyna\0"  // 02-20
    "Eleonora,Feliksas,Kęstutis,Žemyna,Kęstas,Kęsvilas,Leonora,Lionė,Nora\0"  // 02-21
    "Darvydas,Elvinas,Gintautė,Margarita,Darvainas,Darvyda,Darginas,Darginė,Darvilas,Darvilė,Darvydė,Elvas,Elvys\0"  // 02-22
    "Butvilė,Gantautas,Roma,Romana,Severinas,Gantautė,Haroldas\0"  // 02-23
    "Gedmantas,Goda,Matas,Motiejus,Demetrija,Livija\0"  // 02-24
    "Margiris,Rasa,Regimantas,Viktoras,Rasuolė\0"  // 02-25
    "Aleksandras,Aurimė,Izabelė,Jogintas,Sandra,Aleksandra,Alė,Alius,Aleksas\0"  // 02-26
    "Gabrielius,Ginvilas,Livija,Mandravas,Skirmantė,Fortunatas,Fortūnata,Mandravė,Fortunatė,Gabija,Gabrielė,Leandras\0"  // 02-27
    "Romanas,Romas,Vilgardas,Žygimantė,Draudvilas,Draudvilė,Osvaldas,Ramona,Ramonas,Roma,Romana,Valdas,Vilgarda,Vilgardė\0"  // 02-28
    "Gustis,Tolvaldas\0"  // 02-29
    "Albinas,Antanė,Antanina,Rusnė,Tulgaudas,Alba,Albas,Albina,Deividas,Eudora,Lieda\0"  // 03-01
    "Dautara,Eitautas,Elena,Marcelinas,Simplicijus,Eitara,Eitaras,Eitarė,Eitas,Eitautė,Eitys,Helė,Helianta,Kovas\0"  // 03-02
    "Kunigunda,Nonita,Tulė,Uosis,Gunda,Nona,Tulgauda,Daukantas,Tulgaudas,Tulkanta,Tulkantas,Tulmina,Tulminas,Tulvirda,Tulvirdas,Tulvirdė\0"  // 03-03
    "Daina,Daugvydas,Kazimieras,Vaclava,Daugvarda,Daugvardas,Kazė,Kazys,Vacė,Daugvyda,Girmantė,Kazimiera\0"  // 03-04
    "Aurora,Austra,Giedrė,Klemensas,Virgilijus,Vydotas,Liucijus,Olivija,Giedra,Giedrius,Girmantas\0"  // 03-05
    "Gerasimas,Norvilas,Raminta,Rožė,Rozina\0"  // 03-06
    "Felicita,Galmantė,Rimtautas,Tomas,Adriana,Adrianas,Adrija,Adrijus,Geitautas,Geitautė,Geivyda,Geivydas,Laima,Galmantas,Milbartas,Milbartė,Rimtas,Rimtautė\0"  // 03-07
    "Beata,Gaudvilė,Vydminas,Ašvilas,Ašvilė,Ašvyda,Ašvydas,Aušvyda,Aušvydas,Aušvydė,Laima,Vydmina,Vydminė\0"  // 03-08
    "Dominykas,Pranciška,Pranė,Visgailė,Žygintas,Domas,Klausgailas,Klausgailė,Klausilas,Dominyka,Klausilė,Klausutė,Klausutis,Klausvyda,Klausvydas,Žyginta,Žygintė\0"  // 03-09
    "Butgailė,Emilis,Geraldas,Naubartas,Silvija,Medūnė,Mintautas,Mintautė,Naumantas\0"  // 03-10
    "Gedimtas,Konstantinas,Kostas,Vijolė,Gediminas,Konstancija,Konstantas,Kostė,Paulina\0"  // 03-11
    "Darmantė,Galvirdas,Teofanas,Goštautas,Žostautė\0"  // 03-12
    "Kristina,Liutauras,Vaidilė,Liutaurė,Paulina,Teodora,Varbutas\0"  // 03-13
    "Darmantas,Karigailė,Matilda,Darmantė,Lygimantas,Lygimantė\0"  // 03-14
    "Klemensas,Lionginas,Lukrecija,Raigardas,Tautas,Tautginė,Tautgintė\0"  // 03-15
    "Henrika,Norvilė,Vaidotas,Julijonas,Norvaldė,Vaidota,Aistė,Norvilas\0"  // 03-16
    "Gendvilas,Gentvila,Gerda,Gertrūda,Patrikas,Varūna,Vita,Patricija,Patricijus\0"  // 03-17
    "Anzelmas,Eimutė,Eimutis,Sibilė,Kirilas,Einora\0"  // 03-18
    "Juozapas,Juozas,Vilė,Vilys,Juozapota,Juzė\0"  // 03-19
    "Filomenas,Irma,Irmantas,Irmgarda,Tautvilė,Žygimantas,Irmantė,Irmina,Joakimas\0"  // 03-20
    "Benediktas,Lingailė,Nortautas,Reda,Benedikta,Mikalojus,Redas\0"  // 03-21
    "Benvenutas,Gedgaudas,Gedgaudė,Kotryna,Vydūnas\0"  // 03-22
    "Akvilė,Alfonsas,Ūla,Vismantė,Galgintas,Jovita,Oktavija,Tarvydas\0"  // 03-23
    "Daumantas,Donardas,Gabrielius,Ganvilė,Daumantė,Liucija\0"  // 03-24
    "Normantas,Normantė,Merkys,Normilė\0"  // 03-25
    "Arbutas,Emanuelis,Liudgaras,Teklė,Vydmantė,Emanuelė,Feliksas,Laimis,Ema,Josvainė,Josvilas\0"  // 03-26
    "Alkmenas,Lidija,Rupertas,Rūta,Nikodemas,Aleksandrija,Fortūnatas,Gabrielius,Ginvilas,Skirmantė\0"  // 03-27
    "Girmantė,Odeta,Rimkantas,Sikstas,Filemonas,Siksta\0"  // 03-28
    "Almantė,Bertoldas,Manvydas,Helmutas,Narcizas\0"  // 03-29
    "Anelė,Ferdinandas,Gvidonas,Meda,Virmantas,Aja,Gvidas,Nelė\0"  // 03-30
    "Benjaminas,Gina,Ginas,Kornelija,Ginius,Ginutis\0"  // 03-31
    "Dainora,Hugonas,Rimgaudas,Teodoras,Teodora,Ringailė,Ringaudas\0"  // 04-01
    "Elona,Jostautas,Jostautė,Pranciškus,Pranas,Minalgas\0"  // 04-02
    "Kristijonas,Ričardas,Rimtautė,Vytenis,Irena,Rikardas,Vytenė\0"  // 04-03
    "Algaudas,Ambraziejus,Eglė,Izidorius,Dzidas,Izidora\0"  // 04-04
    "Irena,Rimvydas,Zenius,Zenonas,Žygintė,Krescencija,Samanta,Vincentas,Balandis,Ira\0"  // 04-05
    "Celestinas,Dagnė,Daugirutis,Žintautė,Gerardas,Dangerūta,Izolda\0"  // 04-06
    "Donata,Hermanas,Minvydas,Kantautė,Hermis,Saurimė\0"  // 04-07
    "Alma,Girtautas,Julija,Skirgailė,Valteris,Dionizas,Girtautė\0"  // 04-08
    "Aurimas,Dalia,Gitana,Kleopas,Paladijus,Dalė,Dalius,Gitanas,Maja,Milena\0"  // 04-09
    "Agna,Apolonijus,Margarita,Mintautas,Apolonija,Hilda,Polė,Polina\0"  // 04-10
    "Daugailė,Leonas,Vykintas,Arielė,Arielis,Arielius,Eigmantas,Stanislovas,Eigminas\0"  // 04-11
    "Damijonas,Galmantas,Julius,Jūratė,Galkantas,Galkantė,Julijus,Zenonas\0"  // 04-12
    "Ida,Mingaudas,Algaudė,Idalija,Liaugaudas,Martynas,Liaugintė\0"  // 04-13
    "Justinas,Vaišvydė,Valerijonas,Visvaldas,Liuda,Liudvika,Luiza,Valerijus,Visvaldė\0"  // 04-14
    "Gema,Liudvina,Modestas,Vaidotė,Vilnius,Anastazijus,Josmina,Josminas\0"  // 04-15
    "Algedė,Giedrius,Kalikstas,Ūdrys,Benediktas\0"  // 04-16
    "Anicetas,Dravenis,Robertas,Skaidra,Aniceta,Heraklis,Skaidrė,Skaidrys\0"  // 04-17
    "Apolonijus,Eitvilas,Girmantė,Undinė,Kaributas,Žara\0"  // 04-18
    "Aistė,Eirimas,Laisvūnas,Leontina,Laisvūnė,Leonas,Simonas,Nogailė,Putrimas\0"  // 04-19
    "Agnė,Eisvydė,Gostautas,Marcijonas,Agnetė,Traidenis\0"  // 04-20
    "Amalija,Anzelmas,Milgedas,Skalvė,Anzelma,Arijus,Konradas,Skalvis\0"  // 04-21
    "Kajus,Leonas,Leonidas,Norvaidė,Vadimas,Visgailas,Visgaudė,Visgirdas\0"  // 04-22
    "Adalbertas,Daugaudas,Jurga,Jurgis,Vygailė,Jurgita,Juras\0"  // 04-23
    "Ervina,Fidelis,Gražvyda,Kantrimas,Viltrūda\0"  // 04-24
    "Morkus,Tolmantas,Žadmantė,Žadmantas,Žavinta,Arėjus\0"  // 04-25
    "Dargailė,Gailenis,Klaudijus,Vilūnė,Klaudija\0"  // 04-26
    "Anastazas,Aušra,Edilija,Gotautas,Zita,Žydrė,Aušrė,Aušrinė\0"  // 04-27
    "Rimgailė,Valerija,Vitalius,Vygantas,Prudencijus,Valė,Vygandė\0"  // 04-28
    "Augustinas,Indrė,Rita,Tarmantas,Geidutė,Kotryna\0"  // 04-29
    "Marijonas,Sofija,Venta,Virbutas,Pijus,Skaudvilas,Vaišmantė\0"  // 04-30
    "Anelė,Vydmantė,Zigmantas,Zigmas,Žilvinas,Juozapas,Ridmantas,Vidmantė\0"  // 05-01
    "Atanazas,Eidmantas,Meilė,Meilutė,Sigizmundas\0"  // 05-02
    "Arvystas,Juvenalis,Kantvydė,Aleksandras,Jokūbas,Pilypas,Dovydas\0"  // 05-03
    "Dargailas,Florijonas,Mintautė,Monika,Vitalija,Antanina\0"  // 05-04
    "Angelas,Anielius,Barvydas,Neris,Pijus,Irena,Mykolas,Barutė,Sigita\0"  // 05-05
    "Benedikta,Eidmantė,Judita,Liucijus,Minvydas,Benė,Benis\0"  // 05-06
    "Butautas,Danutė,Domicelė,Domicijonas,Rimutė,Stanislovas,Dana\0"  // 05-07
    "Džiugas,Mykolas,Stasys,Audrė,Stanislovas,Viktoras,Stanislova,Stasė\0"  // 05-08
    "Austėja,Edita,Grigalius,Mingailas,Austė,Beatas,Austinėja\0"  // 05-09
    "Putinas,Sangailė,Viktorina,Antoninas\0"  // 05-10
    "Mamertas,Miglė,Pilypas,Skirgaudas,Dileta,Vaitnoras,Vaitnorė\0"  // 05-11
    "Achilas,Nerėjas,Nerijus,Vaidutis,Vilgailė,Nerys\0"  // 05-12
    "Alvydė,Tautmilas,Milda,Ofelija,Tautminas,Tautminė\0"  // 05-13
    "Bonifacas,Gintaras,Gintarė,Motiejus,Vilda,Livita\0"  // 05-14
    "Algedas,Izidorius,Jaunutė,Sofija,Zofija\0"  // 05-15
    "Bitė,Ubaldas,Vaidmantas,Andriejus,Andrius,Celestinas,Gilvinas,Taura\0"  // 05-16
    "Bazilė,Gailė,Paskalis,Virkantas\0"  // 05-17
    "Erdvilas,Erikas,Julita,Rytė,Venancijus\0"  // 05-18
    "Celestinas,Gilvinas,Tauras\0"  // 05-19
    "Akvilas,Alfreda,Eidvilas,Vygintė,Bernardinas,Eidvilė\0"  // 05-20
    "Teobaldas,Vaidevutis,Valentas,Vydmina,Aldas,Vaidivutis\0"  // 05-21
    "Aldona,Eimantas,Elena,Julė,Julija,Rita,Aldas\0"  // 05-22
    "Gertautas,Ivona,Tautvydė,Žydrūnas,Žydrūnė\0"  // 05-23
    "Gerardas,Gina,Vilmantas,Žana,Žaneta,Joana,Vincentas\0"  // 05-24
    "Almantas,Bedas,Danutė,Urbonas,Evelina,Magdalena,Alvyda\0"  // 05-25
    "Algimantas,Eduardas,Milvydė,Pilypas,Vilhelmina\0"  // 05-26
    "Brunonas,Genadijus,Leonora,Virgaudas,Žymantė,Augustinas\0"  // 05-27
    "Augustinas,Jogirdas,Rima,Justas\0"  // 05-28
    "Algedas,Erdvilė,Magdalena,Magdė,Teodozija\0"  // 05-29
    "Ferdinandas,Joana,Vyliaudas,Žana,Fernandas,Jomilė,Žaneta\0"  // 05-30
    "Angelė,Gintautas,Petronėlė,Rimvilė,Nojus,Petrė\0"  // 05-31
    "Galindė,Jogaila,Juvencijus,Konradas,Justinas\0"  // 06-01
    "Auksė,Ąžuolas,Erazmas,Eugenijus,Marcelinas\0"  // 06-02
    "Dovilė,Klotilda,Tautkantas,Karolis\0"  // 06-03
    "Dausprungas,Deimena,Kornelijus,Pranciškus,Vincenta,Vincė,Vincentas\0"  // 06-04
    "Kantautas,Kantvydė,Marcė,Kantalgas,Kantalgė,Kantas,Kantautė,Vinfridas,Bonfacas,Elvyra,Kantenis,Kantė,Namkantas,Namkantė,Namkinta,Namkintas,Namkintė\0"  // 06-05
    "Bogumilas,Mėta,Norbertas,Paulina,Tauras,Klaudijus,Smiltė\0"  // 06-06
    "Lukrecija,Radvydė,Ratautas,Roberta,Robertas,Lukrecijus,Svajūnas,Svajūnė\0"  // 06-07
    "Eigintė,Medardas,Merūnas,Edgaras\0"  // 06-08
    "Felicijonas,Felicijus,Gintas,Gintė,Vitalija,Efremas\0"  // 06-09
    "Galindas,Liutgarda,Margarita,Pelagija,Vingailė,Diana,Pelagijus\0"  // 06-10
    "Aluona,Flora,Tvirmantas,Barnarbas\0"  // 06-11
    "Anupras,Dovė,Kristė,Kristijonas,Kristis,Ramūnas,Vilma,Krisčius,Kristijona,Kristina,Kristinas,Mangirdas,Ramūnė\0"  // 06-12
    "Akvilina,Antanas,Kunotas,Skalvė,Antanina,Nina\0"  // 06-13
    "Almina,Digna,Labvardas,Bazilijus,Rufinas,Valerijus,Kristina,Liutauras,Paulina,Teodora,Vaidilė\0"  // 06-14
    "Bargailė,Krescencija,Tanvilas,Vitas,Aelita,Jolanta\0"  // 06-15
    "Benas,Julita,Jūra,Tolminas,Bena,Benadas,Benė,Tolmina,Aurimas,Jūratė,Jūris,Jūrius,Tolminė\0"  // 06-16
    "Adolfas,Daugantas,Laura,Vilmantė,Adolfa,Adolfina,Adolis,Dauganta,Grigalius,Rimvydas\0"  // 06-17
    "Arnulfas,Ginbutas,Marina,Vaiva,Marcelinas,Morkus,Erdmantas,Erdmantė,Erdmas,Erdmė,Erdmilas,Erdmilė,Erikas,Julita,Rytė,Rytis,Venancijus,Venantas\0"  // 06-18
    "Deodatas,Dovilas,Ramunė,Gervazas,Julijona,Protazas,Protazijus,Romas,Romualdas,Svaigeda,Svaigedas,Dovilė,Gaudvilas,Romualda,Svaigedė\0"  // 06-19
    "Florentina,Nandas,Silverijus,Žadvainas,Žintautė,Nautara,Silverija,Nautaras,Nautarė,Nauvyda,Nauvydas,Nauvydė,Žadvainė\0"  // 06-20
    "Alicija,Aloyzas,Galminas,Vasarė,Aloyza,Galmina,Galminė,Iliuminata,Irtuona\0"  // 06-21
    "Inocentas,Kaributas,Laima,Paulinas,Eigauda,Eigaudas,Eigaudė,Tomas,Eigeda,Eigedas,Eigė,Kentautas,Kentautė,Laimutė,Paulina\0"  // 06-22
    "Agripina,Arvydas,Ligita,Vaida,Vaidas,Vanda,Zenonas,Arvyda,Ligitas,Rūtilė,Arvydė,Arvys,Vaidauga,Vaidaugas,Vaidenė,Vaidenis,Vandalinas,Vandalius,Žydrius\0"  // 06-23
    "Eiviltas,Janina,Jonas,Ansas,Eivilitas,Eivilitė,Janė,Jonaudas,Jonaudė,Jonė,Jonis,Žana,Žanas,Žaneta\0"  // 06-24
    "Baniutė,Geistautas,Geistautė,Geisvydas,Vilhelmas,Epika,Geismantas,Geismantė,Geistara,Geisvyda,Vilius,Geistaras,Geisvina,Geisvinas,Girvydas,Prosperas,Vilhelma,Vilhelmina\0"  // 06-25
    "Jaunius,Jaunutis,Viltautė,Virgilijus,Jaunė,Jaunys,Jaunutė,Mingauda,Paulius,Povilas,Mingaudas,Ramunė,Viltautas\0"  // 06-26
    "Ema,Gediminas,Norgailė,Vladas,Vladislovas,Gediminė,Kirilas,Ladas,Vlada,Ladys,Vladislova,Vladys\0"  // 06-27
    "Gaudrė,Irenėjus,Tulgedas,Serena,Serenas,Irenijas,Leonas,Šarūnas,Tolgeda,Tulgirda,Tulgirdas,Tulgirdė,Tulys\0"  // 06-28
    "Benita,Gedrimė,Mantigirdas,Petras,Povilas,Benitas,Paulius,Benius,Giedrimė,Manta,Paulė,Petrė,Svirkanta,Svirkantas,Svirkantė,Svirmantas,Svirmantė\0"  // 06-29
    "Adelė,Emilija,Liucina,Tautginas,Novilė,Otas,Otonas,Emilis\0"  // 06-30
    "Julijus,Julius,Liepa,Tautrimas,Julė,Julijona,Julijonas,Regina\0"  // 07-01
    "Gantautė,Jotvingas,Marijonas,Martinijonas,Martys,Jotvingė,Jotvingis,Marijona,Napoleonas\0"  // 07-02
    "Anatolijus,Liaudmina,Tomas,Vaidilas,Heliodoras,Leonas,Liaudbaras,Liaudmantas,Liaudminas,Liaudminė,Rytė,Rytis,Vaidilė\0"  // 07-03
    "Berta,Gedgailė,Malvina,Skalvis,Teodoras,Elžbieta,Ulrikas\0"  // 07-04
    "Butginas,Filomena,Karolina,Antanas,Mantmilė\0"  // 07-05
    "Domė,Dominyka,Ginvilė,Nerilė,Nervilas,Nervydas,Marija,Mindaugas,Nerilis,Nervilė\0"  // 07-06
    "Astijus,Estera,Sangailas,Vilgailė,Elita,Sangaudas,Aistė,Almantė\0"  // 07-07
    "Arnoldas,Elzė,Elžbieta,Vaitautas,Virga,Virginija,Arentas,Arnas,Valmantė\0"  // 07-08
    "Algirdas,Algirdė,Leonardas,Marcelina,Veronika,Marcė,Vera\0"  // 07-09
    "Amalija,Eirimė,Gilvainas,Prudencija,Rufina,Amelija,Gilvainė,Melė,Lija,Neikantas,Neikantė,Neimantas,Neimantė,Sigutė\0"  // 07-10
    "Kipras,Pijus,Vilmantas,Benediktas,Kiprijonas,Šarūnas\0"  // 07-11
    "Izabelė,Margiris,Sigitas,Vyliaudė,Bonifacas,Brunonas,Sigisbertas\0"  // 07-12
    "Anakletas,Anys,Arvilas,Arvilė,Eugenijus,Henrikas,Meinardas,Rida,Ridas,Ridija,Ridijus,Ryda,Rydas,Šarūnas\0"  // 07-13
    "Eigilė,Kamilas,Libertas,Vydas\0"  // 07-14
    "Bonaventūras,Gerimantė,Henrikas,Mantas,Rozalija,Rožė,Herkus,Enrikas,Henrieta\0"  // 07-15
    "Danguolė,Faustas,Marija,Vaigaudas\0"  // 07-16
    "Aleksas,Darius,Girėnas,Vaiga,Darutis,Magdalena,Narimantas\0"  // 07-17
    "Eimantė,Ervinas,Fridrikas,Kamilis,Tautvilas,Arentas,Arnas,Arnoldas\0"  // 07-18
    "Aurėja,Galigantas,Mantigailė,Vincentas,Auksė,Vincas\0"  // 07-19
    "Alvyda,Alvydas,Česlovas,Elijas,Jeronimas,Vismantė,Aurelijus\0"  // 07-20
    "Danielius,Lionginas,Rimvydas,Rimvydė,Laurynas\0"  // 07-21
    "Dalius,Magdalena,Mantilė\0"  // 07-22
    "Apolinaras,Brigita,Gilmina,Romula,Tarvilas,Roma,Saida,Saidas\0"  // 07-23
    "Dargvilas,Dargvilė,Kristina,Kristupas,Kristoforas,Kunigunda,Živilė\0"  // 07-24
    "Jokūbas,Kargaudas,Kristoforas,Kristupas,Aušrinė,Tėja\0"  // 07-25
    "Daugintas,Eigirdė,Joakimas,Ona,Ana,Aneta,Jokimas,Eigis,Milė\0"  // 07-26
    "Natalija,Panteleonas,Sergijus,Svalia,Žintautas,Nazaras,Subartas,Sugauda,Danguolė,Sugaudas,Sugaudė,Suginta,Sugintas,Žintautė\0"  // 07-27
    "Ada,Augmina,Inocentas,Nazaras,Nazarijus,Vytaras,Vytas\0"  // 07-28
    "Beatričė,Mantvydas,Mantvydė,Morta,Faustinas,Feliksas,Laimis,Simplicijus\0"  // 07-29
    "Abdonas,Donatilė,Nortautas,Radvilė\0"  // 07-30
    "Elena,Ignacas,Ignotas,Sanginas,Vykintė\0"  // 07-31
    "Almeda,Bartautas,Bartautė,Alfonsas\0"  // 08-01
    "Alfonsas,Euzebijus,Guoda,Gustavas,Tautvilas,Steponas\0"  // 08-02
    "Augustė,Mangirdas,Lengvinė,Lidija,Steponas,Galimantas\0"  // 08-03
    "Dominykas,Gerimantas,Milgedė,Domantas,Irta\0"  // 08-04
    "Mintarė,Nona,Osvaldas,Rimtas,Vilija,Paris,Felicismas\0"  // 08-05
    "Bylotas,Daiva,Sikstas,Karolina\0"  // 08-06
    "Drąsutis,Jogilė,Kajetonas,Klaudija,Donatas,Jogailė,Sikstas\0"  // 08-07
    "Daina,Elidijus,Gustavas,Tulgirdas,Dominykas\0"  // 08-08
    "Mintaras,Rolanda,Rolandas,Romanas,Tarvilė,Rolana,Romas,Jorūnas,Virginija\0"  // 08-09
    "Asterija,Astra,Laima,Laurynas,Aistė,Aurimas,Narimantas,Normantas\0"  // 08-10
    "Ligija,Visalgas,Visvilė,Zuzana,Filomena,Klara,Severas,Butenis,Visgaldas\0"  // 08-11
    "Klara,Laimona,Laimonas,Radegunda,Radė,Laima,Aiškutė\0"  // 08-12
    "Diana,Gilvilė,Ipolitas,Kasijonas,Naglis,Poncijonas\0"  // 08-13
    "Euzebijus,Grintautas,Guostė,Maksimilijonas\0"  // 08-14
    "Napalys,Napoleonas,Rugilė,Sigita,Visvilas,Vydenė,Visvydas\0"  // 08-15
    "Alvita,Butvydas,Jokimas,Rokas,Steponas\0"  // 08-16
    "Hiacintas,Jacintas,Jackus,Mažvilė,Saulenis,Laisva,Laisvydas,Sigutė\0"  // 08-17
    "Gendvilė,Ilona,Mantautas,Elena\0"  // 08-18
    "Argaudas,Balys,Boleslovas,Tolvina,Emilija\0"  // 08-19
    "Bernardas,Neringa,Tolvinas,Beržas,Nemunas,Renaldas,Samuelis\0"  // 08-20
    "Gaudvydas,Joana,Kazimiera,Linda,Medeinė,Pijus\0"  // 08-21
    "Ipolitas,Karijotas,Rimantė,Siga,Sigita,Zigfridas\0"  // 08-22
    "Girmantas,Pilypas,Tautgailė,Rožė\0"  // 08-23
    "Baltramiejus,Rasuolė,Viešvilas,Alicija,Baltrus,Michalina,Mykolė\0"  // 08-24
    "Liucilė,Liudas,Liudvikas,Mangailas,Juozapas,Mangailė,Patricija\0"  // 08-25
    "Aleksandras,Algintė,Gailutis,Zefirinas,Gailius,Kazimieras,Vilandas\0"  // 08-26
    "Aušrinė,Cezarijus,Tolvydas,Geidė,Monika,Tolvyda\0"  // 08-27
    "Augustina,Steigvilė,Tarvilas\0"  // 08-28
    "Barvydas,Beatričė,Gaudvydė,Sabina,Adolfas,Nirmeda,Svaigaudas\0"  // 08-29
    "Adauktas,Augūna,Gaudencija,Joris,Kintenis,Feliksas,Laimis,Rosita,Rozita,Vesta\0"  // 08-30
    "Raimondas,Raimunda,Raimundas,Vilmantas,Vilmantė,Izabelė\0"  // 08-31
    "Egidijus,Gytautas,Gytis,Verena,Burvilė\0"  // 09-01
    "Ingrida,Protenis,Steponas,Vilgaudė,Vilgaudas,Arijus,Jauvydas\0"  // 09-02
    "Berta,Bronislava,Bronislovas,Mirga,Sirtautas,Bronislova,Grigalius\0"  // 09-03
    "Germantė,Germina,Girstautas,Rozalija,Rožė,Ida\0"  // 09-04
    "Dingailė,Erdenis,Justina,Stanislava,Stasė,Laurynas\0"  // 09-05
    "Beata,Faustas,Tautenė,Vaištautas\0"  // 09-06
    "Bartas,Bartė,Klodas,Klodoaldas,Palmyra,Pulcherija,Regina,Falmira,Palmira\0"  // 09-07
    "Adrijonas,Daumantė,Klementina,Liaugaudas,Marija,Adriana,Marė\0"  // 09-08
    "Argintas,Ramutė,Serapina,Sergijus,Sonata,Arginta,Pobiltas,Darius,Sergejus\0"  // 09-09
    "Konstancija,Mikalojus,Tautgirdas,Dionyzas,Girmintė,Kostė,Salvijus\0"  // 09-10
    "Augantas,Gytautė,Gytė,Helga,Hiacintas,Jacintas,Jackus\0"  // 09-11
    "Gvidas,Marija,Tolvaldas,Vaidmantė,Ovidijus\0"  // 09-12
    "Barmantas,Barvydė\0"  // 09-13
    "Eisvina,Eisvinas,Krescencijus,Sanija,Sanita,Santa,Krescencija\0"  // 09-14
    "Nikodemas,Vismantas,Eugenija,Rimgailė,Rolandas\0"  // 09-15
    "Edita,Eufemija,Jogintė,Kamilė,Liudmila,Rimgaudas,Kipras,Kiprijonas,Kornelijus\0"  // 09-16
    "Pranas,Pranciškus,Sintautas,Sintautė,Robertas\0"  // 09-17
    "Galmantė,Mingailas,Stefa,Stefanija,Elita,Juozapas,Stanislovas\0"  // 09-18
    "Girvinas,Vilė,Vilhelmina,Vytė,Arnulfas,Januarijus\0"  // 09-19
    "Eustachijus,Fausta,Tautgirdė,Vainora,Kolumba,Vainoras,Matas,Vaišgirdas,Vaižgantas\0"  // 09-20
    "Mantvilas,Matas,Viskintė\0"  // 09-21
    "Mauricijus,Tarvinas,Tomas,Virmantė,Eigantė,Tamošius\0"  // 09-22
    "Galintas,Galintė,Lina,Linas,Teklė,Linė\0"  // 09-23
    "Gedvinas,Gedvinė,Gerardas\0"  // 09-24
    "Aurelija,Kleopas,Ramvydė,Vaigintas,Vladislovas\0"  // 09-25
    "Damijonas,Gražina,Justė,Justina,Kipras,Vydenis\0"  // 09-26
    "Adalbertas,Daugilė,Kovaldas,Damijonas,Vincentas\0"  // 09-27
    "Lana,Svetlana,Tautvydas,Vacys,Vaclovas,Vientautė,Saliamonas\0"  // 09-28
    "Kęsgailas,Kęsgailė,Michalina,Mykolas,Rapolas,Gabrielius,Mykolė\0"  // 09-29
    "Jeronimas,Sofija,Žymantas,Bytautė,Zofija\0"  // 09-30
    "Benigna,Mantas,Mintė,Remigijus,Arielė,Arielis,Arielius,Emanuelis,Teresė\0"  // 10-01
    "Eidvilas,Getautė,Modestas,Gervilė,Gervydas,Geržadas\0"  // 10-02
    "Alanta,Evaldas,Milgintas,Teresė,Alanas,Kristina,Valda\0"  // 10-03
    "Eivydė,Mąstautas,Pranciškus,Edvinas,Eivė,Eivydas,Pranas,Auksuolė\0"  // 10-04
    "Donata,Galė,Gilda,Palemonas,Edvinas,Placidas\0"  // 10-05
    "Brunonas,Budvydas,Vytenė,Renatas,Eismantas,Renė\0"  // 10-06
    "Butrimas,Eivina,Justina,Morkus,Renatas\0"  // 10-07
    "Aina,Brigita,Daugas,Demetras,Gaivilė,Benedikta,Marcelis,Sergijus,Arminas,Demetrijus,Gaivenė,Gaivenis\0"  // 10-08
    "Dionyzas,Gedėtas,Virgailė,Gedimtas,Liudas,Liudvikas,Virbutas\0"  // 10-09
    "Butautė,Danielius,Gilvydas,Danys,Pranciškus\0"  // 10-10
    "Daugvydė,Germanas,Rimgaudas,Zina,Zinaida\0"  // 10-11
    "Deimintė,Gantas,Rudolfas,Salvinas,Serapinas,Ralfas\0"  // 10-12
    "Edgaras,Eduardas,Edvardas,Mintaras,Nortautė,Nortautas,Venancijus\0"  // 10-13
    "Fortunata,Kalikstas,Mindaugas,Rimvydė,Vincentas,Burgailas,Burgailė\0"  // 10-14
    "Domantė,Leonardas,Teresė,Galimintas\0"  // 10-15
    "Ambraziejus,Dovaidas,Dovaidė,Dovaldė,Greta,Gutautas,Jadvyga,Aurelija,Galius,Gretė,Margarita\0"  // 10-16
    "Gytė,Kintautas,Margarita,Marijonas,Ignacas,Ignotas\0"  // 10-17
    "Kęsmina,Liubartas,Lukas,Vaiva\0"  // 10-18
    "Akvilinas,Frida,Geisvilas,Izaokas,Kantrimė,Kleopatra,Laura,Paulius,Povilas\0"  // 10-19
    "Adelė,Adelina,Gedas,Adelija,Deimina,Irena\0"  // 10-20
    "Gilanda,Hiliaras,Raitvilas,Uršulė,Vilma\0"  // 10-21
    "Aliodija,Mingedė,Severinas,Viltaras,Donatas,Malvina,Severas\0"  // 10-22
    "Odilija,Ramvydė,Sanginas\0"  // 10-23
    "Daugailas,Gilbertas,Rapolas,Švitrigailė,Antanas\0"  // 10-24
    "Darija,Inga,Krizantas,Krizas,Švitrigaila,Vaigedė,Darijus,Ingeborga,Švitrė\0"  // 10-25
    "Evaristas,Liaudginas,Mingintė,Vita,Liauda,Liudginas,Liaudys,Ramojus,Sabina,Tautmilė\0"  // 10-26
    "Ramojus,Sabina,Tautmilė,Vincentas,Vincas\0"  // 10-27
    "Gaudrimas,Judas,Tadas,Almantė,Simas,Simonas\0"  // 10-28
    "Ermelinda,Gelgaudas,Narcizas,Tolvydė,Violeta,Žaimantas\0"  // 10-29
    "Darata,Edmundas,Skirgaila,Skirvydė,Volfas,Volfgangas,Liucilė\0"  // 10-30
    "Tanvilė,Alfonsas,Liucilė,Vygandas,Volfgangas\0"  // 10-31
    "Andrius,Milvydė,Žygaudas,Milvydas\0"  // 11-01
    "Gedartas,Valys,Valentinas,Gedvilė,Viskantas\0"  // 11-02
    "Hubertas,Norvainė,Silvija,Vidmantė,Vidmantas\0"  // 11-03
    "Agrikola,Eibartas,Karolis,Modesta,Vaidmina,Vitalijus,Vitalis\0"  // 11-04
    "Audangas,Elžbieta,Florijonas,Gedvydė,Elzė\0"  // 11-05
    "Ašmantas,Leonardas,Melanijus,Vygaudė\0"  // 11-06
    "Ernestas,Gotautė,Karina,Sirtautas,Evelina\0"  // 11-07
    "Domantė,Gotfridas,Severijonas,Severinas,Svirbutas,Viktorinas\0"  // 11-08
    "Dargintas,Estela,Skirtautė,Teodoras,Aurelijus,Paulina,Dargis,Stela\0"  // 11-09
    "Andrius,Leonas,Vaišviltas,Evelina,Dainius,Galvydė,Vaišvilas,Vaišvilė\0"  // 11-10
    "Anastazija,Martynas,Milvydė,Nastė,Vygintas,Vygirtė\0"  // 11-11
    "Juozapotas,Kristinas,Renata,Ašmantas,Kristina,Teodoras,Akvilė\0"  // 11-12
    "Arkadijus,Eirimė,Norvydas\0"  // 11-13
    "Emilis,Judita,Ramantas,Saulenė,Emilija,Gotfridas,Ramas\0"  // 11-14
    "Albertas,Leopoldas,Vaidilas,Žadvydė\0"  // 11-15
    "Edmundas,Gerdvilė,Gertrūda,Vaišvydas,Margarita\0"  // 11-16
    "Getautas,Gilvilė,Viktorija,Dionyzas,Elžbieta,Grigalius,Salomėja,Benita\0"  // 11-17
    "Ginvydas,Ginvydė,Otas,Otonas,Romanas,Giniotas,Salomėja,Vestas\0"  // 11-18
    "Dainius,Matilda,Rimgaudė,Dainotas\0"  // 11-19
    "Feliksas,Jovydas,Vaidvilė,Neringa\0"  // 11-20
    "Alberta,Eibartė,Gomantas,Honorijus,Eibutas,Gomantė\0"  // 11-21
    "Cecilija,Cilė,Dargintė,Steigintas,Suvainė\0"  // 11-22
    "Adelė,Doviltas,Klemensas,Kolumbanas,Kolumbas,Liubartė,Felicita\0"  // 11-23
    "Mantvinas,Žybartas,Gerardas\0"  // 11-24
    "Germilė,Kotryna,Santautas,Jaukanta,Jaukantas,Jaukantė,Jaumantas,Jaumantė,Katarina,Katrė,Katryna,Kotrė,Santautė,Sanvyda,Sanvydas,Sanvydė,Trynė\0"  // 11-25
    "Dobilas,Silvestras,Vygantė,Dobilė,Krizostomas,Leonardas,Vaigeta,Vygintė\0"  // 11-26
    "Girvydė,Maksimas,Skomantas,Virgilijus,Maksas,Maksima,Skomantė,Virgas,Almanta,Almantas,Maksimilijonas,Skomina,Skominas,Vergilija,Vergilijus,Virgilija\0"  // 11-27
    "Rimgaudas,Vakarė,Egmontas,Eidenė,Eidenis,Gintenė,Jokūbas,Rufas,Steponas,Gintenis,Gintilas,Gintilė,Rimgauda,Rimgaudė\0"  // 11-28
    "Butvydė,Daujotas,Saturnas,Saturninas\0"  // 11-29
    "Andriejus,Andrius,Dovainė,Saugirdas,Saugarda,Saugardas,Saugirdė,Andrė,Andrėja,Andrys,Saugardė,Saugina,Sauginas,Sauginė\0"  // 11-30
    "Algmina,Butigeidas,Eligijus,Natalija,Aleksandras,Baltenė,Baltenis,Eligas,Balys,Melita,Nata,Natalė,Natalis,Natas,Natė\0"  // 12-01
    "Aurelija,Milmantė,Paulina,Svirgailas,Aura,Aurė,Aurėja,Milkanta,Milkantas,Svirgailė,Svirganta,Svirgauda,Svirgaudas,Svirgaudė,Svirgeda,Svirgedas,Vėjūnas,Viviana\0"  // 12-02
    "Audinga,Gailintas,Ksaveras,Atalija,Audingas,Ksavera,Ksaverija,Linvyda,Linvydas,Linvydė\0"  // 12-03
    "Barbora,Liugailė,Osmundas,Vainotas,Airė,Barbė,Barė,Vainota,Bušė,Liutauras,Liutaurė,Nadruvė,Nadruvis,Vainotė\0"  // 12-04
    "Eimintas,Gratas,Eimina,Eiminė,Eiminta,Eimilas,Eimilė,Eimintė,Geisvinė,Grata,Sabas,Svaigaudas\0"  // 12-05
    "Bilmantas,Mikalojus,Norvydė,Bylenis,Bilmantė,Bilminas,Bilminė,Koleta,Mikas,Mikita\0"  // 12-06
    "Ašmantas,Ašmantė,Laigeda,Laigedas,Laigedė,Leinartas,Leinartė,Leonarda,Leonardas,Lynartas,Lynartė,Melanijus,Vygaudė\0"  // 12-07
    "Zenonas,Vaidgina,Gedimina,Gedminas,Guntildas,Zenė\0"  // 12-08
    "Gedenė,Leokadija,Vakaris,Valerija,Bartmina,Bartminas,Pamela,Vakarė,Valmantas\0"  // 12-09
    "Eidimtas,Ilma,Loreta,Eidas,Eidė,Eidginta,Eidgintas,Eidimtė,Eidinta,Eidintas,Lora,Rimas,Žydrė\0"  // 12-10
    "Aistis,Dovydas,Aistė,Artūras,Damas,Damazas,Deividas,Tautvaldė,Lauksmė,Lauksmina,Lauksminas,Lauksminė,Lauksvyda,Lauksvydas\0"  // 12-11
    "Dagmara,Gaiva,Gilmina,Gilminas,Vaingeda,Kirbutas,Kirkanta,Kirkantas,Vainė,Vaingedas,Vainius\0"  // 12-12
    "Eiviltė,Kastautas,Kastytis,Liucija,Otilija,Kastautė,Kastė,Liucė,Lucė,Lucija\0"  // 12-13
    "Alfredas,Kintvilė,Tarvainas,Alfreda,Augeda,Augedas,Kintvilas,Augenė,Augenis,Fredas,Kintibutas,Kintrimas,Kintrimė,Tarvainė\0"  // 12-14
    "Gaudenė,Gaudenis,Justas,Kristijona,Kristijonas,Celsas,Čiovyda,Čiovydas,Gaudas,Gaudencija,Gaudė,Libartė,Libertas,Lygauda,Lygaudas\0"  // 12-15
    "Albina,Algina,Alina,Audronė,Vygaudas,Adas\0"  // 12-16
    "Drovydė,Jolanta,Mantgailas,Olimpija,Jokinta,Jokintas,Joleta,Jolė,Jolita,Lozorius,Olimpijus,Rachelė\0"  // 12-17
    "Eivilė,Gracijonas,Eivilas,Eivina,Eivinas,Girdvainas,Girdvainė,Girvyda,Girvydas,Gracija,Gracius,Vykanta,Vykantas\0"  // 12-18
    "Darijus,Gerdvilas,Rimantė,Lėja\0"  // 12-19
    "Daugardas,Gražvilė,Teofilis,Abraomas,Abrys,Dominykas,Namvaldas,Namvaldė,Pastoras,Teofilė,Teofilija,Teofilius,Topilė,Topilius\0"  // 12-20
    "Girenė,Tomas,Norgaudė,Abraomas,Daugardas,Gražvilė,Narnvaldas,Pastoras,Teofilė,Topilius\0"  // 12-21
    "Gedvydas,Ksavera,Zenonas,Dovilė,Gedvyda,Ksaveras,Rimbertas,Gedvarda,Gedvardas,Gedvardė,Gedvė\0"  // 12-22
    "Mina,Veliuona,Viktorija,Vilbutas,Viktė,Vilas,Vilbutė,Vilė,Vilys\0"  // 12-23
    "Adomas,Ieva,Adas,Adelė,Gudmina,Gudminas,Gudvainas,Gudvainė,Gudvilas,Gudvilė,Gudvina,Gudvinas,Jieva\0"  // 12-24
    "Eugenija,Genė,Gražvydas,Sanrimė,Anastazija,Gražinė,Gražinis,Gražys,Nastė,Aiškutė,Gražmantas,Gražvaldas,Gražvaldė,Gražvilas,Gražvilė,Gražvyda\0"  // 12-25
    "Gaudilė,Gindvilė,Steponas,Gaudilas,Ginda,Gindas,Gindvilas,Relinda,Stepa,Stepanija,Stepas,Steponė\0"  // 12-26
    "Dautartas,Fabijolė,Gedvinė,Dautarta,Dautartė,Eglė,Visalgas,Visalgė,Visbartas,Visbartė,Visdagrė,Visdargas\0"  // 12-27
    "Ema,Ingeborga,Irvita,Kamilė,Kantvilas,Vaidilutė,Albutas,Albutė,Inga,Ivita,Algardas,Algardė,Jaugina,Jauginas,Vidas\0"  // 12-28
    "Gaja,Gentvainas,Teofilė,Tomas\0"  // 12-29
    "Dovydas,Gražvilas,Sabinas,Gedrimas,Gedrimė,Gedvaida,Gedvaidas,Sabina,Gedvainas,Gedvainė,Sabys,Vykintas\0"  // 12-30
    "Melanija,Mingailė,Silvestras,Gedganta,Gedgantas,Gedgantė,Melanijus,Silva,Silvas,Silvestra,Silvija,Silvijus\0"  // 12-31
    ;

#endif
