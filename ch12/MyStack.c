#include <stdio.h>
#include <stdlib.h>

struct stackNode { 
    int data; // the value at each node
    struct stackNode *nextPtr; // pointer to another node ---> self referntial data structure
};

typedef struct stackNode stackNode;
typedef stackNode *stackPtr; 

void instruction();
void push(stackPtr *, int);
void printStack(stackPtr *stack);
int pop(stackPtr *stack);
int isEmpty(stackPtr *stack);

int main(){
    stackPtr stack = NULL; // the pointer to the head of the stack
    int value; // the number to be pushed into the stack, or popped from stack
    unsigned int choice; // the value that controls the work flow 
    char c; // for cleaning the buffer, if needed!


    instruction();
    printf("%s", "? ");
    scanf("%u", &choice);

    printf("%d as the choice \n", choice);

    while(choice != 3){

        switch(choice){
            case 1: // push
                printf("%s", "Enter the Number: ");
                if (scanf("%d", &value)){
                    push(&stack, value);
                    printStack(&stack);
                }
                else{

                    while((c = getchar()) != '\n');
                    // choice = 1;
                }
                break;
                

            case 2: // pop
                if (!isEmpty(&stack)){
                    printf("%s%d%c", "The top of the stack is ", pop(&stack), '\n');
                    printStack(&stack);
                }

                else{
                    puts("The stack is Empty!!!");
                }
                break;


            default: // non acceptable

                printf("%s", "The code is not acceptable!\n");
                break;
        }

        if(choice != 1 && choice != 2){
            while((c = getchar()) != '\n');
            puts("Clearing the buffer!");
        }

        printf("%s", "? ");
        while(!scanf("%u", &choice)){
            while((c = getchar()) != '\n');
            printf("%s", "Wraning, enter the correct code!\n? ");
        }
    }

    return 0;
}

void instruction(){
    printf("\nUse following digits to use:\n"
        "\t1 to push\n"
        "\t2 to pop\n"
        "\t3 to end\n");
}

void push(stackPtr *stack, int value){
    stackPtr node = malloc(sizeof(stackNode));
    node->data = value;

    if (node != NULL){
        if (*stack == NULL){ // the value is first in
        *stack = node; // pass the address of the node to the stack in the main
        (*stack)->nextPtr = NULL; // assign the pointer of the first in node to NULL --- > the last node
        }

        else{ // the stack is not empty
            node->nextPtr  = *stack;
            (*stack) = node;
        }
    }
}

void printStack(stackPtr *stack){
    stackPtr currentNode = *stack;
    if (currentNode == NULL){
        printf("%s", "The stack is empty!\n");
    }
    else{
        while (currentNode != NULL){
            printf("%d ---> ", currentNode->data);
            currentNode = currentNode->nextPtr;
        }
        printf("%s", "NULL\n");
    }

    return;
}

int pop(stackPtr *stack){
    int value; // the value to be returned
    stackPtr head = *stack;

    value = head->data;
    (*stack) = head->nextPtr;
    free(head);
    return value;
    
}

int isEmpty(stackPtr *stack){
    if(*stack == NULL){
        return 1;
    }
    else{
        return 0;
    }
}
