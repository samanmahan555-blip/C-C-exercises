#include <stdio.h>
#include <stdlib.h>

struct node{
    char value; // the value that each node has, as a character
    struct node *nextNodePtr; // pointer to another struct of the same type -- . self referenatial structure
};

typedef struct node Node;
typedef Node *NodePtr;

void instruction();
void insert(NodePtr *sPtr, char item);
void printList(NodePtr*);
void delete(NodePtr *sPtr, char item);


int main(){
    int c;
    NodePtr sPtr = NULL; // startPtr is the pointer to the start of the linked list, whenever is defined in the heap
    unsigned int choice; // determines what action will be taken by the user
    char item; // the value to be inserted/deleted to/from the list

    instruction();
    printf("%s", "? ");
    scanf("%u", &choice);

    while(choice != 3){

        switch(choice){

            case 1: // insertion
                
                printf("%s", "Enter the item to be inserted:");
                // printf("here!\n");
                scanf("\n%c", &item);
                // printf("%c\n", item);
                // printf("there!\n");
                insert(&sPtr, item);
                // printf("down here!\n");
                printList(&sPtr);
                printf("%s", "\n? ");
                // scanf("\n%u", &choice);
                while ((scanf("\n%u", &choice)) != 1){ // scanf() has faild, clear the buffer
                    printf("wrong choice, try agian\n");
                    while((c = getchar()) != '\n' );
                    printf("%s", "\n? ");
                    // scanf("\n%u", &choice);
                    
                }
                
                break;

            case 2: // deletion 
                printf("%s", "Enter the item to be deleted: ");
                scanf("\n%c", &item);
                delete(&sPtr, item);
                printList(&sPtr);
                printf("%s", "\n? ");
                // scanf("\n%u", &choice);
                while ((scanf("\n%u", &choice)) != 1){ // scanf() has faild, clear the buffer
                    printf("wrong choice, try agian\n");
                    while((c = getchar()) != '\n' );
                    printf("%s", "\n? ");
                    // scanf("\n%u", &choice);
                }
                break;

            default:
                puts("Wrong number, try again.");
                instruction();
                printf("%s", "\n? ");
                scanf("\n%u", &choice);
                while((c = getchar()) != '\n');
                // printf("%u", choice);
                break;

        }
    }
}

void instruction(){
    printf("Welcome to the program.\n"
            "1 for insertion.\n"
            "2 for deletion.\n"
            "3 for termination.\n");
}



void insert(NodePtr *sPtr, char item){
    // printf("check 1\n");
    NodePtr newNode = malloc(sizeof(Node));
    if (newNode == NULL){
        puts("there is no memory!");
        return;
    }
    NodePtr previousNode = NULL;
    NodePtr currentNode = *sPtr;

    newNode->value = item;
    newNode->nextNodePtr = NULL;
    // printf("check 2\n");
    if( currentNode == NULL){ // the case that the list is empty
        *sPtr = newNode; 
        // printf("check 3 \n");
    }

    else if(item < currentNode->value){ // insertion at the beginning of the list
        *sPtr = newNode;
        newNode->nextNodePtr = currentNode;
    }

    else{ 
        // printf("check 4 \n");
        while(currentNode != NULL && item > currentNode->value){ // find its position
            // printf("check 12\n");
            previousNode = currentNode;
            currentNode = currentNode->nextNodePtr;
        }
        // printf("check 5 \n");

        if (currentNode != NULL){ // put it in the middle of the list
            // printf("check 10\n");
            previousNode->nextNodePtr = newNode;
            // printf("check 11\n");
            newNode->nextNodePtr = currentNode;
            // printf("check 6 \n");
        }
        

        else{ // put it at the end of the list
            previousNode->nextNodePtr = newNode;
            // printf("check 7 \n");
        }
    }
}

void printList(NodePtr *sPtr){

    NodePtr currentNode = *sPtr; 

    if (currentNode == NULL){
        puts("The list is empty!");
    }
    else{
        while(currentNode != NULL){
            printf("%c%s", currentNode->value, " ----> ");
            currentNode = currentNode->nextNodePtr;
        }
    }
}


void delete(NodePtr *sPtr, char item){
    NodePtr previousNode = NULL;
    NodePtr currentNode = *sPtr;

    if (currentNode == NULL){ // the case of empty list
        return;
    }
    else if (currentNode->value == item){ // removing the firs element
        // puts("delete the first case");
        *sPtr = currentNode->nextNodePtr;
        free(currentNode);
        return;
    }
    
    while (currentNode != NULL && item != currentNode->value){
        previousNode = currentNode;
        currentNode = currentNode->nextNodePtr;
    }

    if (currentNode != NULL){ // the case of item == currentNode->value
        previousNode->nextNodePtr = currentNode->nextNodePtr;
        free(currentNode);
    }
    
    else{
        puts("cannot find the charcter in the list!");
    }
}
