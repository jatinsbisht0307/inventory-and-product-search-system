
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>

typedef struct Product {
    int id, quantity;
    char name[30];
    float price;
} Product;

typedef struct Node {
    Product p;
    struct Node *next;
} Node;

typedef struct BST {
    Product p;
    struct BST *left, *right;
} BST;

Node *head = NULL;
BST *root = NULL;

// Insert product into BST
BST* insertBST(BST *r, Product p) {
    if (r == NULL) {
        BST *n = malloc(sizeof(BST));
        n->p = p;
        n->left = n->right = NULL;
        return n;
    }
    if (p.id < r->p.id)
        r->left = insertBST(r->left, p);
    else if (p.id > r->p.id)
        r->right = insertBST(r->right, p);
    return r;
}

// Search product using BST
BST* searchBST(BST *r, int id) {
    if (r == NULL || r->p.id == id) return r;
    if (id < r->p.id) return searchBST(r->left, id);
    return searchBST(r->right, id);
}

// Add product using Linked List
void addProduct() {
    Product p;
    printf("Enter ID, Name, Quantity, Price: ");
    scanf("%d %29s %d %f", &p.id, p.name,
          &p.quantity, &p.price);

    if (p.quantity < 0 || p.price < 0 ||
        searchBST(root, p.id) != NULL) {
        printf("Invalid data or duplicate ID!\n");
        return;
    }

    Node *n = malloc(sizeof(Node));
    if (n == NULL) return;

    n->p = p;
    n->next = head;
    head = n;
    root = insertBST(root, p);

    printf("Product added!\n");
}

// Display inventory
void display() {
    Node *t = head;
    if (!t) printf("Inventory empty!\n");

    while (t) {
        printf("\nID:%d Name:%s Qty:%d Price:%.2f\n",
               t->p.id, t->p.name,
               t->p.quantity, t->p.price);
        t = t->next;
    }
}

// Search by product name using Linear Search
void searchName() {
    char name[30];
    int found = 0;
    printf("Enter name: ");
    scanf("%29s", name);

    Node *t = head;
    while (t) {
        if (strcasecmp(t->p.name, name) == 0) {
            printf("Found: ID:%d Qty:%d Price:%.2f\n",
                   t->p.id, t->p.quantity, t->p.price);
            found = 1;
        }
        t = t->next;
    }
    if (!found) printf("Product not found!\n");
}

// Search by product ID using BST
void searchID() {
    int id;
    printf("Enter ID: ");
    scanf("%d", &id);

    BST *r = searchBST(root, id);
    if (r)
        printf("Found: %s Qty:%d Price:%.2f\n",
               r->p.name, r->p.quantity, r->p.price);
    else
        printf("Product not found!\n");
}

// Sort products using Bubble Sort
void sortPrice() {
    Product a[100], temp;
    int n = 0;

    Node *t = head;
    while (t && n < 100) {
        a[n++] = t->p;
        t = t->next;
    }

    for (int i = 0; i < n-1; i++) {
        for (int j = 0; j < n-i-1; j++) {
            if (a[j].price > a[j+1].price) {
                temp = a[j];
                a[j] = a[j+1];
                a[j+1] = temp;
            }
        }
    }

    printf("\nProducts sorted by price:\n");
    for (int i = 0; i < n; i++)
        printf("%d %s %.2f\n",
               a[i].id, a[i].name, a[i].price);
}

// Main menu
int main() {
    int ch;

    do {
        printf("\n--- INVENTORY MANAGEMENT ---\n");
        printf("1. Add Product\n");
        printf("2. Display Products\n");
        printf("3. Search by ID (BST)\n");
        printf("4. Search by Name (Linear)\n");
        printf("5. Sort by Price (Bubble Sort)\n");
        printf("0. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &ch);

        switch (ch) {
            case 1: addProduct(); break;
            case 2: display(); break;
            case 3: searchID(); break;
            case 4: searchName(); break;
            case 5: sortPrice(); break;
            case 0: printf("Thank you!\n"); break;
            default: printf("Invalid choice!\n");
        }
    } while (ch != 0);

    return 0;
}

