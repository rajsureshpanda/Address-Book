/*
Name : RAJ SURESH PANDA
Date : 11-11-2025
Aim  : The aim of this project is to implement an address book as per all the requirements

Descripton : 
Address Book is an application written in C. It can work on all platforms which have a C compiler.
The application keeps track of contact names and telephone/mobile numbers and e-mail addresses. It is a console application
which uses standard C I/O for adding names, phone numbers and e-mail addresses, searching names and associated numbers and
email addresses, updating numbers and email addresses, and deleting contacts.


SAMPLE INPUT:

Address Book Menu:  
1. Create contact   
2. Search contact   
3. Edit contact     
4. Delete contact   
5. List all contacts
6. Exit
Enter your choice: 5

Select sort criteria:
1. Sort by name
2. Sort by phone
3. Sort by email
Enter your choice: 3

Sort by:
1. Ascending order
2. Descending order
Enter the option : 2

SAMPLE OUTPUT:

      ---------------------------------------------------------------------------------
        |       NAME            |       MOBILE NUMBER   |       EMAIL ID                |
        ---------------------------------------------------------------------------------
        |       Ravi            |       9876543212      |       rv@gmail.com    |
        |       Ravi            |       7483477745      |       rsp@gmail.com   |
        |       Raj             |       7353626334      |       raj@gmail.com   |
        |       John Doe        |       1234567890      |       john@example.com        |
        |       Ian Lewis       |       8889990000      |       ian@example.com         |
        |       Hannah Clark    |       5556667777      |       hannah@example.com      |
        |       Grace Wilson    |       2223334444      |       grace@example.com       |
        |       Frank Miller    |       3334445555      |       frank@example.com       |
        |       Eve Davis       |       6665554444      |       eve@example.com         |
        |       David Brown     |       7778889999      |       david@example.com       |
        |       Carol White     |       4445556666      |       carol@company.com       |
        |       Bob Johnson     |       1112223333      |       bob@company.com         |
        |       Alice Smith     |       0987654321      |       alice@example.com       |
        ---------------------------------------------------------------------------------
*/

#include<stdio.h>
#include "contact.h"

int main() {
    int choice;
    AddressBook addressBook;
    initialize(&addressBook); // Initialize the address book

    do {
        printf("\nAddress Book Menu:\n");
        printf("1. Create contact\n");
        printf("2. Search contact\n");
        printf("3. Edit contact\n");
        printf("4. Delete contact\n");
        printf("5. List all contacts\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf(" %d", &choice);
        getchar();
        switch (choice) 
        {
            case 1:
                createContact(&addressBook);
                break;
            case 2:
                searchContact(&addressBook);
                break;
            case 3:
                editContact(&addressBook);
                break;
            case 4:
                deleteContact(&addressBook);
                break;
            case 5:
                printf("\nSelect sort criteria:\n");
                printf("1. Sort by name\n");
                printf("2. Sort by phone\n");
                printf("3. Sort by email\n");
                printf("Enter your choice: ");
                int sortChoice;
                scanf(" %d", &sortChoice);
                getchar();
                listContacts(&addressBook, sortChoice);
                break;
            case 6:
                printf("\nSaving and Exiting...\n");
                saveContactsToFile(&addressBook);
                break;
            default:
                printf("\n***Invalid choice. Please try again.***\n");
        }
    } while (choice != 6);
    
       return 0;
}
