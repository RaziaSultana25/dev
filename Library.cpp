#include <stdio.h>
#include <string.h>

#define MAX 100
struct Book {
    int id;
    char title[50];
    char author[50];
    int available;   
};
struct Book books[MAX];
int count = 0;
int nextId = 1;

void addBook() {
    if (count >= MAX) {
        printf("Library full!\n");
        return;
    }
    books[count].id = nextId++;
    printf("Enter title: ");
    scanf(" %[^\n]", books[count].title);
    printf("Enter author: ");
    scanf(" %[^\n]", books[count].author);
    printf("Available? (1=yes,0=no): ");
    scanf("%d", &books[count].available);
    count++;
    printf("Book added!\n");
}
void listBooks(){
     if (count == 0){
        printf("No books avaiable.\n");
        return ;
     }
     for(int i =0 ; i<count;i++){
        printf("ID:%d | %s by %s | %s\n",
            books[i].id,
            books[i].title,
            books[i].author,
            books[i].available ? "Available" : "Not Available");
    }
}
void searchById() {
    int id;
    printf("Enter ID to search: ");
    scanf("%d", &id);
    for (int i = 0; i < count; i++) {
        if (books[i].id == id) {
            printf("Found: ID:%d | %s by %s | %s\n",
                books[i].id,
                books[i].title,
                books[i].author,
                books[i].available ? "Available" : "Not Available");
            return;
        }
    }
    printf("Book not found!\n");
}
void searchByTitle() {
    char keyword[50];
    printf("Enter title keyword: ");
    scanf(" %[^\n]", keyword);

    int found = 0;
    for (int i = 0; i < count; i++) {
        if (strstr(books[i].title, keyword)) { 
            printf("Found: ID:%d | %s by %s | %s\n",
                books[i].id,
                books[i].title,
                books[i].author,
                books[i].available ? "Available" : "Not Available");
            found = 1;
        }
    }
    if (!found) printf("No matching books.\n");
}
void updateBook() {
    int id;
    printf("Enter ID to update: ");
    scanf("%d", &id);
    for (int i = 0; i < count; i++) {
        if (books[i].id == id) {
            printf("Enter new title: ");
            scanf(" %[^\n]", books[i].title);
            printf("Enter new author: ");
            scanf(" %[^\n]", books[i].author);
            printf("Available? (1=yes,0=no): ");
            scanf("%d", &books[i].available);
            printf("Book updated!\n");
            return;
        }
    }
    printf("Book not found!\n");
}
void deleteBook() {
    int id;
    printf("Enter ID to delete: ");
    scanf("%d", &id);
    for (int i = 0; i < count; i++) {
        if (books[i].id == id) {
            for (int j = i; j < count-1; j++) {
                books[j] = books[j+1];
            }
            count--;
            printf("Book deleted!\n");
            return;
        }
    }
    printf("Book not found!\n");
}
int main() {
    int choice;
    while (1) {
        printf("\n1. Add\n2. List\n3. Search by ID\n4. Search by Title\n5. Update\n6. Delete\n0. Exit\nChoice: ");
        scanf("%d", &choice);
        if (choice == 1) addBook();
        else if (choice == 2) listBooks();
        else if (choice == 3) searchById();
        else if (choice == 4) searchByTitle();
        else if (choice == 5) updateBook();
        else if (choice == 6) deleteBook();
        else if (choice == 0) break;
        else printf("Invalid!\n");
    }
    return 0;
}