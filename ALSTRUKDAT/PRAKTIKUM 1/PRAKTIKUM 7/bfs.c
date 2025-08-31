#include <stdio.h>
#include <stdlib.h>
#include "queue.h"
#include "boolean.h"

const int MXN = 100;

int main() {
    int N;
    char arr[MXN][MXN];
    scanf("%d", &N);

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            scanf(" %c", &arr[i][j]);
        }
    }

    // Menemukan posisi 'A' (start) dan 'B' (end)
    ElType start, end;
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            if (arr[i][j] == 'A') {
                start.row = i;
                start.col = j;
            }
            if (arr[i][j] == 'B') {
                end.row = i;
                end.col = j;
            }
        }
    }

    // Arah gerakan yang diperbolehkan: kanan, kiri, bawah, atas
    int dx[] = {0, 0, 1, -1};
    int dy[] = {1, -1, 0, 0};

    // Queue untuk BFS
    Queue q;
    CreateQueue(&q);
    
    // Array untuk menandai posisi yang sudah dikunjungi
    int visited[MXN][MXN];
    for (int i = 0; i < MXN; i++) {
        for (int j = 0; j < MXN; j++) {
            visited[i][j] = 0; // Inisialisasi semua elemen menjadi 0
        }
    }
    visited[start.row][start.col] = 1;

    // Menyimpan langkah yang sudah ditempuh
    int steps[MXN][MXN];
    for (int i = 0; i < MXN; i++) {
        for (int j = 0; j < MXN; j++) {
            steps[i][j] = 0; // Inisialisasi semua langkah menjadi 0
        }
    }

    // Enqueue posisi start
    enqueue(&q, start);

    // Proses BFS
    while (!isEmpty(q)) {
        ElType current;
        dequeue(&q, &current);

        // Jika sampai di titik B
        if (current.row == end.row && current.col == end.col) {
            printf("Ya\n");
            printf("%d\n", steps[current.row][current.col]);
            return 0;
        }

        // Periksa 4 arah yang memungkinkan
        for (int i = 0; i < 4; i++) {
            int nx = current.row + dx[i];
            int ny = current.col + dy[i];

            // Pastikan posisi baru valid dan belum dikunjungi, serta tidak terjebak (not '#')
            if (nx >= 0 && nx < N && ny >= 0 && ny < N && !visited[nx][ny] && arr[nx][ny] != '#') {
                visited[nx][ny] = 1;
                steps[nx][ny] = steps[current.row][current.col] + 1;
                ElType next = {nx, ny};
                enqueue(&q, next);
            }
        }
    }

    // Jika tidak ditemukan jalur
    printf("Tidak\n");
    return 0;
}
