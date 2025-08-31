def dijkstra_manual(edges_with_info, start, end):
    # Membuat graf dari data edges_with_info
    graph = {}
    for u, v, weight, info in edges_with_info:
        if u not in graph:
            graph[u] = []
        graph[u].append((v, weight, info))  # Tambahkan tetangga dan informasi ke node u
        if v not in graph:
            graph[v] = []  # Pastikan juga v tercatat sebagai node meskipun tidak memiliki tetangga keluar

    # Inisialisasi jarak dan node sebelumnya
    distances = {node: float('inf') for node in graph}
    distances[start] = 0
    previous_nodes = {node: None for node in graph}
    unvisited_nodes = list(graph.keys())  # Semua node yang belum dikunjungi
    path_info = {}

    while unvisited_nodes:
        # Pilih node dengan jarak terpendek
        current_node = min(unvisited_nodes, key=lambda node: distances[node])
        unvisited_nodes.remove(current_node)

        # Jika node tersebut sudah memiliki jarak tak terjangkau, lanjutkan
        if distances[current_node] == float('inf'):
            break  # Jika jarak ke node tersebut tidak bisa dijangkau

        # Perbarui jarak untuk setiap tetangga node
        for neighbor, weight, info in graph.get(current_node, []):  # Gunakan .get untuk menghindari KeyError
            tentative_distance = distances[current_node] + weight
            if tentative_distance < distances[neighbor]:
                distances[neighbor] = tentative_distance
                previous_nodes[neighbor] = current_node
                path_info[neighbor] = info

    # Mencari jalur dan informasi kereta yang digunakan
    path = []
    current_node = end
    while current_node is not None:
        path.append(current_node)
        current_node = previous_nodes[current_node]
    
    path = path[::-1]  # Balikkan jalur untuk mendapatkan urutan yang benar

    # Menghitung waktu total perjalanan
    total_time = distances[end]

    # Menampilkan hasil
    return path, total_time, path_info

# Data graf
edges_with_info = [
    ("BD", "SGU", 10*60 + 11, "Turangga (Tabel 1, 2, 3)"),
    ("SGU", "KK", 4*60 + 15, "Probowangi (Tabel 1, 2)"),
    ("SGU", "KK", 5*60 + 18, "Pandalungan (Tabel 3, 4)"),
    ("BD", "SMT", 8*60 + 9, "Ciremai (Tabel 5)"),
    ("SMT", "KK", 8*60 + 30, "Pandalungan (Tabel 5)"),
    ("BD", "CN", 4*60 + 17, "Ciremai (Tabel 6)"),
    ("CN", "KK", 12*60 + 22, "Pandalungan (Tabel 6)"),
    ("BD", "YK", 6*60 + 47, "Malabar (Tabel 7)"),
    ("YK", "KK", 9*60 + 54, "Wijayakusuma (Tabel 7)"),
    ("BD", "MN", 8*60 + 49, "Malabar (Tabel 8)"),
    ("MN", "KK", 7*60 + 52, "Wijayakusuma (Tabel 8)"),
    ("BD", "SLO", 7*60 + 37, "Malabar (Tabel 9)"),
    ("SLO", "KK", 9*60 + 4, "Wijayakusuma (Tabel 9)"),
    ("BD", "KYA", 5*60 + 5, "Malabar (Tabel 10)"),
    ("KYA", "KK", 11*60 + 36, "Wijayakusuma (Tabel 10)"),
    ("BD", "KTS", 9*60 + 48, "Malabar (Tabel 11)"),
    ("KTS", "KK", 6*60 + 53, "Wijayakusuma (Tabel 11)"),
    ("BD", "JNG", 2*60 + 43, "Argo Parahyangan (Tabel 16)"),
    ("JNG", "KK", 17*60 + 7, "Blambangan Ekspres (Tabel 16)"),
]

# Jalankan algoritma Dijkstra manual
start_node = "BD"
end_node = "KK"
path, total_time, path_info = dijkstra_manual(edges_with_info, start_node, end_node)

# Menampilkan hasil
print(f"Jalur Tercepat dari {start_node} ke {end_node}: {path}")
print(f"Waktu Perjalanan Tercepat: {total_time // 60} jam {total_time % 60} menit")
print("Detail Kereta yang Digunakan:")
for i in range(len(path) - 1):
    src = path[i]
    dest = path[i + 1]
    print(f"- Dari {src} ke {dest}: {path_info[dest]}")
