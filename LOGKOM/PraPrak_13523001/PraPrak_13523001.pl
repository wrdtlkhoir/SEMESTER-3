/* Bagian I */
/* Nomor 1 */
pria(qika).
pria(panji).
pria(shelby).
pria(barok).
pria(aqua).
pria(eriq).
pria(francesco).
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
usia(hinatsuru,105).
usia(qika,109).
usia(makio,96).
usia(suma,86).
usia(panji,124).
usia(frieren,90).
usia(shelby,42).
usia(yennefer,61).
usia(barok,59).
usia(roxy,70).
usia(aqua,66).
usia(ruby,63).
usia(eriq,69).
usia(suzy,23).
usia(francesco,25).
usia(aihoshino,48).
usia(eve,5).
menikah(hinatsuru,qika).
menikah(qika,hinatsuru).
menikah(qika,makio).
menikah(qika,suma).
menikah(panji,frieren).
menikah(frieren,panji).
menikah(barok,roxy).
menikah(roxy,barok).
menikah(ruby,eriq).
menikah(eriq,ruby).
menikah(suzy,francesco).
menikah(francesco,suzy).
anak(shelby,hinatsuru).
anak(shelby,qika).
anak(yennefer,hinatsuru).
anak(yennefer,qika).
anak(barok,makio).
anak(barok,qika).
anak(aqua,panji).
anak(aqua,frieren).
anak(ruby,panji).
anak(ruby,frieren).
anak(suzy,barok).
anak(suzy,roxy).
anak(aihoshino,ruby).
anak(aihoshino,eriq).
anak(eve,suzy).
anak(eve,francesco).
/* Nomor 2 */
/* Bapak sama, Ibu beda atau sama */
saudara(X,Y) :- anak(X,Z), anak(Y,Z), X\==Y.
/* Bapak sama, Ibu beda */
saudaratiri(X, Y) :- anak(X, W), anak(Y, W), menikah(W, Z), anak(X, Z), \+ anak(Y, Z), X \== Y.
/* Saudara, umur lebih tua */
kakak(X,Y) :- saudara(X,Y), usia(X,Q), usia(X,Z), Q>Z.
/* anak saudara baik tiri/kandung */
keponakan(X,Y) :- anak(X,Z), saudara(Y,Z), \+saudaratiri(Y,Z).
/* orang tua pasangan */
mertua(X,Y) :- menikah(Y,Z), anak(Z,X).
/* orang tua wanitanya orang tua */
nenek(X,Y) :- anak(Y,Z), anak(Z,X), wanita(X).
/* anak,cucu,dll */
keturunan(X,Y) :- anak(X,Y).
keturunan(X,Y) :- anak(X,Z), anak(Z,Y).
/* tidak menikah */
lajang(X) :- \+menikah(X,Y), \+menikah(Y,X).
/* anak paling muda */
anakbungsu(X) :- saudara(X, Y), \+ saudaratiri(X, Y), \+ kakak(X, Y).
/* anak paling tua */
anaksulung(X) :- saudara(X, Y), \+saudaratiri(X, Y), kakak(X, Y).
/* orang tua tidak terdefinisi */
yatimpiatu(X) :- wanita(X), \+ anak(X, _).
yatimpiatu(X) :- pria(X), \+ anak(X, _).


/* Bagian II */
/* Nomor 1 */
exponent(_,0,1).
exponent(A,B,X) :- B>0, B1 is B-1, exponent(A,B1,X1), X is A*X1. 
/* Nomor 2 */
faktor(N,X) :- (X mod N)=:=0.
faktor(N,X) :- N*N<X, N1 is N+1, faktor(N1,X).
prima(2).
prima(X) :- X>2,\+faktor(2,X).
growth(I,_,_,0,I).
growth(I,G,H,T,X) :- T>0, prima(T), T1 is T-1,growth(I,G,H,T1,X1), X is X1+G.
growth(I,G,H,T,X) :- T>0, \+prima(T), T1 is T-1,growth(I,G,H,T1,X1), X is X1-H.
/* Nomor 3 */
habis3(X) :- (X mod 3)=:=0.
habis4(X) :- (X mod 4)=:=0.
habis5(X) :- (X mod 5)=:=0.
harvestFruits(_,Fruits,_,0) :- Fruits =< 0,!, write('Si Imut pulang sambil menangis :('),nl.
harvestFruits(N,Fruits,TreeNumber,Fruits) :- TreeNumber>N,!.
harvestFruits(N, Fruits, TreeNumber, FinalFruits) :-
    Fruits > 0,
    TreeNumber =< N,
    (
        habis3(TreeNumber) 
        -> Fruits1 is Fruits + 2
        ;  Fruits1 is Fruits
    ),
    (
        habis4(TreeNumber) 
        -> Fruits2 is Fruits1 - 5
        ;  Fruits2 is Fruits1
    ),
    (
        habis5(TreeNumber) 
        -> Fruits3 is Fruits2 + 3
        ;  Fruits3 is Fruits2
    ),
    (
        prima(TreeNumber) 
        -> Fruits4 is Fruits3 - 10
        ;  Fruits4 is Fruits3
    ),
    NextTree is TreeNumber + 1,
    harvestFruits(N, Fruits4, NextTree, FinalFruits).
/* Nomor 4 */
fpb(A,0,A).
fpb(A,B,G) :- B>0, S is A mod B, fpb(B,S,G).
kpk(A,B,X) :- fpb(A,B,G), X is (A*B) // G.
/* Nomor 5 */
factorial(0,1).
factorial(N,X) :- N>0, N1 is N-1, factorial(N1,X1), X is N*X1.
/* Nomor 6 */
makePattern(N) :- makePatternHelper(N, 1),!.
makePatternHelper(N, I) :- I > N, !.
makePatternHelper(N, I) :-makeRow(I, 1, N), nl,I1 is I + 1, makePatternHelper(N, I1).
makeRow(_, J, N) :- J > N, !. 
makeRow(I, J, N) :- DistI is min(I, N - I + 1), DistJ is min(J, N - J + 1), Value is min(DistI, DistJ), write(Value), write(' '), J1 is J + 1,makeRow(I, J1, N).


/* Bagian III */
/* Nomor 1 */
/* min */
minimum(A,B,A) :- A =< B, !.
minimum(A,B,B) :- A > B, !.
min([A],A) :- !.
min([A|Tail],X) :-
    min(Tail,NewX),
    minimum(A,NewX,Hasil),
    X is Hasil. 
/* max */
maximum(A,B,A) :- A >= B, !.
maximum(A,B,B) :- A < B, !.
max([A],A) :- !.
max([A|Tail],X) :-
    max(Tail,NewX),
    maximum(A,NewX,Hasil),
    X is Hasil.       
/* range */
range(List, Range) :-
    min(List, Min),
    max(List, Max),
    Range is Max - Min.               
/* count */
count([], 0).                         
count([_|Tail], Count) :-
    count(Tail, CountTail),               
    Count is CountTail + 1.            
/* sum */
sum([], 0).                           
sum([Head|Tail], Sum) :-
    sum(Tail, SumTail),                  
    Sum is SumTail + H.                
/* Nomor 2a */
mergeSort([], ListB, ListB).          
mergeSort(ListA, [], ListA).          
mergeSort([X|TailA], [Y|TailB], [X|Result]) :- X =< Y, mergeSort(TailA, [Y|TailB], Result). 
mergeSort([X|TailA], [Y|TailB], [Y|Result]) :- X > Y, mergeSort([X|TailA], TailB, Result). 
/* Nomor 2b */
filterArray([], _, _, []).
filterArray([H|T], Element1, Element2, [H|Result]) :- H > Element1, H mod Element2 =:= 0, filterArray(T, Element1, Element2, Result),!. 
filterArray([_|T], Element1, Element2, Result) :- filterArray(T, Element1, Element2, Result),!. 
/* Nomor 2c */
reverse([], []).
reverse([H|T], Result) :- reverse(T, ReversedTail), append(ReversedTail, [H], Result).
/* Nomor 2d */
cekPalindrom([]).
cekPalindrom([_]).
cekPalindrom(List) :- ambilElemenAwalAkhir(List, First, Last, Mid), First = Last, cekPalindrom(Mid),!. 
ambilElemenAwalAkhir([H|T], H, Last, Mid) :- ambilElemenTerakhir(T, Last, Mid).
ambilElemenTerakhir([X], X, []).  
ambilElemenTerakhir([H|T], Last, [H|Mid]) :- ambilElemenTerakhir(T, Last, Mid).
/* Nomor 2e */
rotate([], _, []).
rotate(List, N, Result) :- normalize(List, N, Rotations),mainRotate(List, Rotations, Result).
normalize(List, N, Rotations) :- listLength(List, Length), (Length = 0 -> Rotations = 0 ; (N >= 0 -> Rotations is N mod Length ; Rotations is Length + (N mod Length))). 
mainRotate(List, 0, List).
mainRotate([H|T], Rotations, Result) :- Rotations > 0,movetoEnd(T, H, RotatedList), NewRotations is Rotations - 1, mainRotate(RotatedList, NewRotations, Result).
listLength([], 0).
listLength([_|T], Length) :- listLength(T, TempLength), Length is TempLength + 1.
movetoEnd([], Element, [Element]).
movetoEnd([H|T], Element, [H|Result]) :- movetoEnd(T, Element, Result).
/* Nomor 2f */
prosesMahasiswa(Name, [], [Name, [], 0.0, 'Fail']).
prosesMahasiswa(Name, Grades, [Name, GradeLetters, Average, Status]) :- map_grades(Grades, GradeLetters), sum(Grades, Total), length(Grades, Length),Average is Total / Length,determine_status(Average, Status),!.
map_grades([], []).
map_grades([H|T], [Grade|GradeLetters]) :-
    indeks(H, Grade),       
    map_grades(T, GradeLetters).  
indeks(Grade, 'A') :- Grade >= 80.
indeks(Grade, 'B') :- Grade >= 70, Grade < 80.
indeks(Grade, 'C') :- Grade >= 60, Grade < 70.
indeks(Grade, 'D') :- Grade >= 50, Grade < 60.
indeks(Grade, 'E') :- Grade < 50.
sum([], 0). 
sum([H|T], Total) :-
    sum(T, SubTotal), 
    Total is H + SubTotal.
length([], 0). % Kasus dasar: list kosong memiliki panjang 0.
length([_|T], Length) :-
    length(T, SubLength), % Hitung panjang sisa elemen.
    Length is SubLength + 1.
determine_status(Average, 'Pass') :- Average >= 80.
determine_status(Average, 'Fail') :- Average < 80.




