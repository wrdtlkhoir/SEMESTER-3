/* Pra Praktikum Logika Komputasional */
/* Nama: Adinda Putri */
/* NIM: 13523071 */

/* Bagian 1: Fakta, Rule, dan Query */

/* Soal No 1: Fakta */

/* pria(X) : X adalah pria */
pria(qika).
pria(panji).
pria(shelby).
pria(barok).
pria(aqua).
pria(eriq).
pria(francesco).

/* wanita(X) : X adalah wanita */
wanita(hinatsuru).
wanita(makio).
wanita(suma).
wanita(frieren).
wanita(yennefer).
wanita(roxy).
wanita(ruby).
wanita(suzy).
wanita(aihoshino).
wanita(eve).

/* usia(X, Y) : X berusia Y */
usia(hinatsuru, 105).
usia(qika, 109).
usia(makio, 96).
usia(suma, 86).
usia(panji, 124).
usia(frieren, 90).
usia(shelby, 42).
usia(yennefer, 61).
usia(barok, 59).
usia(roxy, 70).
usia(aqua, 66).
usia(ruby, 63).
usia(eriq, 69).
usia(aihoshino, 48).
usia(suzy, 23).
usia(francesco, 25).
usia(eve, 5).

/* menikah(X, Y) : X menikah dengan Y */
menikah(qika, hinatsuru).
menikah(qika, makio).
menikah(hinatsuru, qika).
menikah(makio, qika).
menikah(panji, frieren).
menikah(frieren, panji).
menikah(barok, roxy).
menikah(roxy, barok).
menikah(ruby, eriq).
menikah(eriq, ruby).
menikah(suzy, francesco).
menikah(francesco, suzy).
menikah(suma, qika).
menikah(qika, suma).

/* anak(X, Y) : X adalah anak Y */
anak(yennefer, hinatsuru).
anak(yennefer, qika).
anak(barok, makio).
anak(barok, qika).
anak(shelby, hinatsuru).
anak(shelby, qika).
anak(aqua, panji).
anak(aqua, frieren).
anak(ruby, panji).
anak(ruby, frieren).
anak(aihoshino, ruby).
anak(aihoshino, eriq).
anak(suzy, barok).
anak(suzy, roxy).
anak(eve, suzy).
anak(eve, francesco).

/* Soal No 2: Rule */

/* saudara kandung sudah pasti mempunyai ibu yang sama, jadi untuk menentukan saudara kandung/tiri, cek apakah ayah dari Y menikah dengan ibu dari X */
saudara(X, Y) :-  anak(X, W), wanita(W), menikah(W,Z), anak(Y, Z),  X \== Y.

/* saudara tiri berarti beda ayah atau beda ibu */
saudaratiri(X, Y) :- anak(X, W), anak(Y, W), menikah(W, Z), anak(X, Z), \+ anak(Y, Z), X \== Y.

/* usia kakak > usia adik */
kakak(X, Y) :- saudara(X, Y), usia(X , W), usia(Y, Z), W > Z.

/* keponakan adalah anak dari saudara, tetapi bukan saudara tiri */
keponakan(X, Y) :- anak(X, Z), saudara(Y , Z), \+ saudaratiri(Y, Z).

/* Y adalah suami/istri dari anak X */
mertua(X , Y) :- menikah(Y, Z), anak(Z, X).

/* X adalah nenek dari Y */
nenek(X, Y) :- anak(Y, W), anak(W, X), wanita(X).

/* metode rekursif */
keturunan(X, Y) :- anak(X, Y).
keturunan(X, Y) :- anak(X, Z), keturunan(Z, Y).

/* "_" = don't care value */
lajang(X) :- wanita(X), \+ menikah(X, _).
lajang(X) :- pria(X), \+ menikah(X, _).

/* anak bungsu  */
anakbungsu(X) :- saudara(X, Y), \+ saudaratiri(X, Y), \+ kakak(X, Y).

/* anak sulung */
anaksulung(X) :- saudara(X, Y), \+saudaratiri(X, Y), kakak(X, Y).

/* "_" = don't care value */
yatimpiatu(X) :- wanita(X), \+ anak(X, _).
yatimpiatu(X) :- pria(X), \+ anak(X, _).