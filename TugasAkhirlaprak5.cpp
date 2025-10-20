#include <iostream>
using namespace std;

struct Node {
    int idBuku;
    Node *left, *right;
    Node(int id) : idBuku(id), left(nullptr), right(nullptr) {}
};

Node* insertBuku(Node* root, int id) {
    if (!root) return new Node(id);
    if (id < root->idBuku)
        root->left = insertBuku(root->left, id);
    else if (id > root->idBuku) root->right = insertBuku(root->right, id);
    return root;
}

bool cariBuku(Node* root, int id) {
    if (!root) return false;
    if (root->idBuku == id) return true;
    if (id < root->idBuku)
        return cariBuku(root->left, id);
    return cariBuku(root->right, id);
}

void tampilkanBuku(Node* root) {
    if (!root) return;
    tampilkanBuku(root->left);
    cout << root->idBuku << " ";
    tampilkanBuku(root->right);
}

int jumlahBuku(Node* root) {
    if (!root) return 0;
    return 1 + jumlahBuku(root->left) + jumlahBuku(root->right);
}

int bukuTerkecil(Node* root) {
    while (root && root->left)
        root = root->left;
    return root ? root->idBuku : -1;
}

int bukuTerbesar(Node* root) {
    while (root && root->right) root = root->right;
    return root ? root->idBuku : -1;
}

int main() {
    Node* rak = nullptr;
    int pilih, id;

    do {
        cout << "\n=== Manajemen Rak Buku ===\n";
        cout << "1. Tambah buku\n2. Cari buku\n3. Lihat daftar (urut ID)\n";
        cout << "4. Buku dengan ID terkecil\n5. Buku dengan ID terbesar\n";
        cout << "6. Jumlah total buku\n7. Keluar\n";
        cout << "Pilih: ";
        cin >> pilih;

        if (pilih == 1) {
            cout << "Masukkan ID buku: ";
            cin >> id;
            rak = insertBuku(rak, id);
        } else if (pilih == 2) {
            cout << "Masukkan ID yang dicari: ";
            cin >> id;
            cout << (cariBuku(rak, id) ? "Buku ditemukan!\n" : "Buku tidak ada!\n");
        } else if (pilih == 3) {
            cout << "Daftar buku (urut ID): ";
            tampilkanBuku(rak);
            cout << "\n";
        } else if (pilih == 4) {
            cout << "Buku terkecil ID-nya: " << bukuTerkecil(rak) << "\n";
        } else if (pilih == 5) {
            cout << "Buku terbesar ID-nya: " << bukuTerbesar(rak) << "\n";
        } else if (pilih == 6) {
            cout << "Jumlah buku di rak: " << jumlahBuku(rak) << "\n";
        }

    } while (pilih != 7);

    return 0;
}
