function isSimetris (l: List) → boolean
{ Menghasilkan true jika List l simetrik. }
{ List disebut simetrik jika:
- elemen pertama = elemen terakhir,
- elemen kedua = elemen sebelum terakhir,
- dan seterusnya.
List kosong adalah List simetris }
function plusTab (l1,l2: List) → List
{ Prekondisi: l1 dan l2 berukuran sama dan tidak kosong. }
{ Mengirimkan l1+l2, yaitu penjumlahan setiap elemen l1 dan l2
pada indeks yang sama (seperti penjumlahan vektor dalam matematika). }
function countOccurence(l: List, x: ElType) → integer
{ Menghasilkan berapa banyak kemunculan elemen bernilai x di List l. }
{ Jika l kosong, menghasilkan 0. }
function isEqual (l1,l2:List) → boolean
{ Mengirimkan true jika l1 setara dengan l2, yaitu jika ukuran
l1 sama dengan ukuran l2 dan semua elemen l1 dan l2 pada indeks
yang sama bernilai sama; L1 dan L2 tidak kosong. }
function indexOf (l:List, x:ElType) → IdxType
{ Mencari apakah ada elemen List l yang bernilai x. }
{ Jika ada, menghasilkan indeks i terkecil, di mana elemen l ke-i = x.
Jika tidak ada, mengirimkan indeks tak terdefinisi (idxUndef).
Jika list kosong, menghasilkan indeks tak terdefinisi (idxUndef). }
{ Memakai skema searching tanpa boolean. }
procedure insertUnique (input/output l:List, input x:ElType)
{ Menambahkan x sebagai elemen terakhir list l,
pada list dengan elemen unik. }
{ I.S. List l boleh kosong, tetapi tidak penuh
dan semua elemennya bernilai unik, tidak terurut.
F.S. Menambahkan x sebagai elemen terakhir l
jika belum ada elemen yang bernilai x.
Jika sudah ada elemen list yang bernilai x
maka I.S. = F.S. dan dituliskan pesan
“nilai sudah ada”. }
{ Proses : Cek apakah X ada dengan sequential search
dengan sentinel, kemudian tambahkan jika belum ada. }