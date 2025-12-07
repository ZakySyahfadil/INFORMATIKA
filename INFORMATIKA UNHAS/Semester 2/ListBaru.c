#include <stdio.h>
#include <stdlib.h>

// Definisi struktur node
struct Node
{
    int data;
    struct Node *next; // menunjuk ke node selanjutnya
};

int main()
{
    int n;
    scanf("%d", &n);

    // Jika n == 0, tidak ada node yang dibuat
    if (n == 0)
    {
        return 0;
    }

    // Inisialisasi head dan pointer sementara
    struct Node *head = NULL; // pointer menunjuk ke node pertama
    struct Node *temp = NULL; // pointer menunjuk ke node terakhir saat ini

    for (int i = 0; i < n; i++)
    {
        // Alokasi node baru
        struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));
        scanf("%d", &newNode->data);
        newNode->next = NULL;

        if (head == NULL)
        {
            // Jika ini node pertama, set head ke newNode
            head = newNode;
        }
        else
        {
            // Sambungkan node baru ke list
            temp->next = newNode;
        }

        // Update temp untuk menunjuk ke node terakhir
        temp = newNode;
    }

    struct Node *current = head; // pointer current untuk mulai dari node pertama (head).
    while (current != NULL)      // Selama current belum mencapai akhir list (belum NULL), lakukan perulangan.
    {
        printf("%d\n", current->data); // Mencetak data dari node yang sedang ditunjuk oleh current.
        current = current->next;       // Pindah ke node berikutnya. Pointer current sekarang menunjuk ke node setelahnya.
    }

    return 0;
}
