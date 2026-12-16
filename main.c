#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

// ==========================================
// 1. SPARSE MATRIX DÖNÜŞÜMÜ
// ==========================================
void sparseMatrixDonusumu() {
    printf("\n--- 1. Sparse Matrix Donusumu ---\n");
    int matris[4][5] = {
        {0, 0, 3, 0, 4},
        {0, 0, 5, 7, 0},
        {0, 0, 0, 0, 0},
        {0, 2, 6, 0, 0}
    };

    int boyut = 0;
    for (int i = 0; i < 4; i++)
        for (int j = 0; j < 5; j++)
            if (matris[i][j] != 0) boyut++;

    int sparseMatris[100][3];
    int k = 0;
    for (int i = 0; i < 4; i++)
        for (int j = 0; j < 5; j++)
            if (matris[i][j] != 0) {
                sparseMatris[k][0] = i;
                sparseMatris[k][1] = j;
                sparseMatris[k][2] = matris[i][j];
                k++;
            }

    printf("Satir\tSutun\tDeger\n");
    for (int i = 0; i < k; i++) {
        printf("%d\t%d\t%d\n", sparseMatris[i][0], sparseMatris[i][1], sparseMatris[i][2]);
    }
}

// ==========================================
// 2. HANOI KULELERI
// ==========================================
void hanoi(int n, char kaynak, char hedef, char yardimci) {
    if (n == 1) {
        printf("Disk 1 tasindi: %c -> %c\n", kaynak, hedef);
        return;
    }
    hanoi(n - 1, kaynak, yardimci, hedef);
    printf("Disk %d tasindi: %c -> %c\n", n, kaynak, hedef);
    hanoi(n - 1, yardimci, hedef, kaynak);
}

// ==========================================
// 3. SHUNTING YARD (INFIX TO POSTFIX)
// ==========================================
char stack[100];
int top = -1;
void push(char x) { stack[++top] = x; }
char pop() { return (top == -1) ? -1 : stack[top--]; }
int oncelik(char x) {
    if (x == '(') return 0;
    if (x == '+' || x == '-') return 1;
    if (x == '*' || x == '/') return 2;
    return 0;
}

void infixToPostfix(char* exp) {
    printf("\n--- 3. Infix to Postfix ---\n");
    printf("Infix: %s\nPostfix: ", exp);
    char *e, x;
    while(top != -1) pop(); // Stack temizle

    for (e = exp; *e != '\0'; e++) {
        if (isalnum(*e)) printf("%c", *e);
        else if (*e == '(') push(*e);
        else if (*e == ')') {
            while ((x = pop()) != '(') printf("%c", x);
        } else {
            while (top != -1 && oncelik(stack[top]) >= oncelik(*e))
                printf("%c", pop());
            push(*e);
        }
    }
    while (top != -1) printf("%c", pop());
    printf("\n");
}

// ==========================================
// 4. MAX HEAP KODU
// ==========================================
void swap(int *a, int *b) { int temp = *a; *a = *b; *b = temp; }
void heapify(int arr[], int n, int i) {
    int largest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;
    if (left < n && arr[left] > arr[largest]) largest = left;
    if (right < n && arr[right] > arr[largest]) largest = right;
    if (largest != i) {
        swap(&arr[i], &arr[largest]);
        heapify(arr, n, largest);
    }
}
void buildMaxHeap(int arr[], int n) {
    for (int i = n / 2 - 1; i >= 0; i--) heapify(arr, n, i);
}

// ==========================================
// 5. DOUBLE LINKED LIST (SILME, EKLEME, TRAVERSAL)
// ==========================================
struct DNode {
    int data;
    struct DNode *next, *prev;
};

void d_insert(struct DNode** head, int data) {
    struct DNode* newNode = (struct DNode*)malloc(sizeof(struct DNode));
    newNode->data = data;
    newNode->next = (*head);
    newNode->prev = NULL;
    if ((*head) != NULL) (*head)->prev = newNode;
    (*head) = newNode;
}

void d_delete(struct DNode** head, int key) {
    struct DNode* temp = *head;
    while (temp != NULL && temp->data != key) temp = temp->next;
    if (temp == NULL) return;
    if (*head == temp) *head = temp->next;
    if (temp->next != NULL) temp->next->prev = temp->prev;
    if (temp->prev != NULL) temp->prev->next = temp->next;
    free(temp);
}

void d_print(struct DNode* node) {
    printf("Double List: ");
    while (node != NULL) { printf("%d <-> ", node->data); node = node->next; }
    printf("NULL\n");
}

// ==========================================
// 6. CIRCULAR LINKED LIST
// ==========================================
struct CNode {
    int data;
    struct CNode *next;
};

void c_insert(struct CNode** head, int data) {
    struct CNode* newNode = (struct CNode*)malloc(sizeof(struct CNode));
    struct CNode* temp = *head;
    newNode->data = data;
    newNode->next = *head;
    if (*head != NULL) {
        while (temp->next != *head) temp = temp->next;
        temp->next = newNode;
    } else newNode->next = newNode;
    *head = newNode;
}

void c_print(struct CNode* head) {
    if (!head) return;
    struct CNode* temp = head;
    printf("Circular List: ");
    do {
        printf("%d -> ", temp->data);
        temp = temp->next;
    } while (temp != head);
    printf("(Head)\n");
}

// ==========================================
// 7. ARRAY EKLEME / SILME
// ==========================================
void arrayIslemleri() {
    printf("\n--- 7. Array Ekleme/Silme ---\n");
    int arr[10] = {1, 2, 4, 5};
    int n = 4;
    
    // Ekleme (Araya 3 ekle)
    int pos = 2, val = 3;
    for(int i=n; i>=pos; i--) arr[i] = arr[i-1];
    arr[pos-1] = val; n++;
    
    printf("Ekleme sonrasi: ");
    for(int i=0; i<n; i++) printf("%d ", arr[i]);
    
    // Silme (2'yi sil)
    pos = 2;
    for(int i=pos-1; i<n-1; i++) arr[i] = arr[i+1];
    n--;
    
    printf("\nSilme sonrasi: ");
    for(int i=0; i<n; i++) printf("%d ", arr[i]);
    printf("\n");
}

// ==========================================
// 8 & 9. GRAPH (DFS, BFS, CLUSTER)
// ==========================================
int adj[10][10], visited[10], n_graph;

void DFS(int u) {
    visited[u] = 1;
    printf("%d ", u);
    for (int v = 0; v < n_graph; v++) {
        if (adj[u][v] && !visited[v]) DFS(v);
    }
}

void BFS(int start) {
    int queue[10], front=0, rear=0;
    int visitedBFS[10] = {0};
    
    printf("\nBFS Gezintisi: ");
    visitedBFS[start] = 1;
    queue[rear++] = start;
    
    while(front < rear) {
        int u = queue[front++];
        printf("%d ", u);
        for(int v=0; v<n_graph; v++) {
            if(adj[u][v] && !visitedBFS[v]) {
                visitedBFS[v] = 1;
                queue[rear++] = v;
            }
        }
    }
    printf("\n");
}

void findClusters() {
    printf("\n--- 8. Graph Clusters ---\n");
    for(int i=0; i<n_graph; i++) visited[i] = 0;
    int cluster = 0;
    for(int i=0; i<n_graph; i++) {
        if(!visited[i]) {
            cluster++;
            printf("Cluster %d: ", cluster);
            DFS(i);
            printf("\n");
        }
    }
}

// ==========================================
// 10. TREE CREATION FROM ARRAY
// ==========================================
struct TNode {
    int data;
    struct TNode *left, *right;
};

struct TNode* newTNode(int data) {
    struct TNode* node = (struct TNode*)malloc(sizeof(struct TNode));
    node->data = data;
    node->left = node->right = NULL;
    return node;
}

struct TNode* insertLevelOrder(int arr[], struct TNode* root, int i, int n) {
    if (i < n) {
        struct TNode* temp = newTNode(arr[i]);
        root = temp;
        root->left = insertLevelOrder(arr, root->left, 2 * i + 1, n);
        root->right = insertLevelOrder(arr, root->right, 2 * i + 2, n);
    }
    return root;
}

void inOrder(struct TNode* root) {
    if (root != NULL) {
        inOrder(root->left);
        printf("%d ", root->data);
        inOrder(root->right);
    }
}

// ==========================================
// MAIN FUNCTION (TEST)
// ==========================================
int main() {
    // 1. Sparse Matrix
    sparseMatrixDonusumu();

    // 2. Hanoi
    printf("\n--- 2. Hanoi Kuleleri ---\n");
    hanoi(3, 'A', 'C', 'B');

    // 3. Shunting Yard
    infixToPostfix("A+B*(C-D)");

    // 4. Max Heap
    printf("\n--- 4. Max Heap ---\n");
    int arr[] = {1, 12, 9, 5, 6, 10};
    int n = sizeof(arr) / sizeof(arr[0]);
    buildMaxHeap(arr, n);
    printf("Max Heap Array: ");
    for (int i = 0; i < n; ++i) printf("%d ", arr[i]);
    printf("\n");

    // 5. Double Linked List
    printf("\n--- 5. Double Linked List ---\n");
    struct DNode* head = NULL;
    d_insert(&head, 10); d_insert(&head, 20); d_insert(&head, 30);
    d_print(head);
    d_delete(&head, 20);
    printf("20 Silindi: "); d_print(head);

    // 6. Circular Linked List
    printf("\n--- 6. Circular Linked List ---\n");
    struct CNode* chead = NULL;
    c_insert(&chead, 5); c_insert(&chead, 6); c_insert(&chead, 7);
    c_print(chead);

    // 7. Array Ops
    arrayIslemleri();

    // 8 & 9. Graph BFS/DFS/Cluster
    n_graph = 5; // 0,1,2 bir küme -- 3,4 bir küme olsun
    // Matrisi sıfırla
    for(int i=0; i<5; i++) for(int j=0; j<5; j++) adj[i][j] = 0;
    // Bağlantılar
    adj[0][1] = 1; adj[1][0] = 1;
    adj[1][2] = 1; adj[2][1] = 1;
    adj[3][4] = 1; adj[4][3] = 1; // Ayrik kume
    
    printf("\n--- 9. BFS Uygulamasi ---");
    BFS(0); // 0'dan basla
    findClusters(); // Cluster bul ve DFS yap

    // 10. Tree Creation
    printf("\n--- 10. Tree From Array ---\n");
    int t_arr[] = {1, 2, 3, 4, 5, 6};
    int t_n = sizeof(t_arr)/sizeof(t_arr[0]);
    struct TNode* root = insertLevelOrder(t_arr, root, 0, t_n);
    printf("InOrder Traversal: ");
    inOrder(root);
    printf("\n");

    return 0;
}