#include <stdio.h>
#include <math.h>

#define LEN 1000


void load(int memory[], int);
void introduction();
void end();

void execute(int memory[], float fMemory[], int len, int * accumulator, float * fAccumulator, int * instructionCounter, int * instructionRegister, int * operationCode, int * operand);

void dump(int memory[],float fMemory[], int len, int * accumulator,float * fAccumulator, int * instructionCounter, int * instructionRegister, int * operationCode, int * operand);
void printRegisters(int accumulator, float fAccumulator, int instructionCounter, int instructionRegister, int operationCode, int operand);
void printMemory(int memory[], int len);
void printFMemory(float fMemory[], int len);

int main(){
    int memory[LEN] = {0};
    float fMemory[LEN] = {0};
    float fAccumulator = 0; // this is the floating point accumulator
    int accumulator = 0000; //represents the accumulator register
    int instructionCounter = 00; // location in memory that contains the instruction being performed
    int instructionRegister = 0000; // next instruction to be performed at each point
    int operationCode = 00; //operation currently being performed --> the left 2 digits of the word
    int operand = 00; // memory location to which the current operation operates ---> the right 2 digits of the instruction

    // load(memory, LEN);

    // execute(memory, fMemory, LEN, &accumulator, &fAccumulator, &instructionCounter, &instructionRegister, &operationCode, &operand);

    dump(memory, fMemory, LEN, &accumulator, &fAccumulator, &instructionCounter, &instructionRegister, &operationCode, &operand);
}

void load(int memory[], int len){
    int loc = 0;
    int input;
    introduction();

    do{
        printf("%02X ? ", loc);
        scanf("%x", &input);
        // puts("");
        // while(getchar() != '\n');
        if (input == -99999) break;
        while(input < -9999 || input > 9999){    
            printf("%02X ? ", loc);
            scanf("%x", &input);
            puts("");
        }
        memory[loc] = input;
        loc++;
    } while(loc < len);
    puts("");
    end();

}

void introduction(){
    puts("*** Welcome to Simpletron! ***");
    puts("*** Please enter your program one instruction ***");
    puts("*** (or data word) at a time. I will type the ***");
    puts("*** location number and a question mark (?).  ***");
    puts("*** You then type the word for that location. ***");
    puts("**** Type the sentunel -9999 to stop entering ***");
    puts("*** your program. ***\n");
}

void end(){
    puts("*** Program loading completed ***");
    puts("*** Program execution begins  ***\n");
}

void execute(int memory[], float fMemory[], int len, int * accumulator, float * fAccumulator, int * instructionCounter, int * instructionRegister, int * operationCode, int * operand){
    
    *instructionRegister = memory[*instructionCounter];
    *operand = *instructionRegister % 100;
    *operationCode = *instructionRegister / 100;

    switch(*operationCode){

        case 10: // read
            printf("? to be saved at %02d: ", *operand);
            scanf("%d", &memory[*operand]);
            while(memory[*operand] > 9999 || memory[*operand] < -9999){         
                printf("? to be saved at %02d: ", *operand);
                scanf("%d", &memory[*operand]);   
            }

            *instructionCounter += 1;
            execute(memory, fMemory, LEN, accumulator,fAccumulator,  instructionCounter, instructionRegister, operationCode, operand);
            break;

        case 11: // write
        // puts("we are writing!");
            printf("%d", memory[*operand]);
            
            *instructionCounter += 1;
            execute(memory, fMemory, LEN, accumulator,fAccumulator,  instructionCounter, instructionRegister, operationCode, operand);
            break;

        case 12: // new line
            printf("\n");
            *instructionCounter += 1;
            execute(memory, fMemory, LEN, accumulator,fAccumulator,  instructionCounter, instructionRegister, operationCode, operand);
            break;

        case 20: // load
            *accumulator = memory[*operand];
            
            *instructionCounter += 1;
            execute(memory, fMemory, LEN, accumulator,fAccumulator,  instructionCounter, instructionRegister, operationCode, operand);
            break; 

        case 21: // store
            if (*accumulator > 9999 || *accumulator < -9999){
                printf("Error, unable to store such value\n");
                dump(memory, fMemory, LEN, accumulator,fAccumulator,  instructionCounter, instructionRegister, operationCode, operand);
                return; 
                
            }
            memory[*operand] = *accumulator;
            
            *instructionCounter += 1;
            execute(memory, fMemory, LEN, accumulator, fAccumulator, instructionCounter, instructionRegister, operationCode, operand);
            break;

        case 30: // add
            *accumulator += memory[*operand];
            if (*accumulator > 9999 || *accumulator < -9999){
                printf("Error, this addition causes overflow\n");
                dump(memory, fMemory, LEN, accumulator,fAccumulator,  instructionCounter, instructionRegister, operationCode, operand);
                return;
            }
            
            *instructionCounter += 1;
            execute(memory, fMemory, LEN, accumulator, fAccumulator, instructionCounter, instructionRegister, operationCode, operand);
            break;

        case 31: //subtract
            *accumulator -= memory[*operand];
            if (*accumulator > 9999 || *accumulator < -9999){
                printf("Error, this addition causes overflow\n");
                dump(memory, fMemory, LEN, accumulator,fAccumulator,  instructionCounter, instructionRegister, operationCode, operand);
                return;
            }
            
            *instructionCounter += 1;
            execute(memory, fMemory, LEN, accumulator, fAccumulator, instructionCounter, instructionRegister, operationCode, operand);
            break;

        case 32: // divide
            if (memory[*operand] == 0){
                printf("Error, this is a division by zero, not allowed!\n");
                dump(memory, fMemory, LEN, accumulator,fAccumulator,  instructionCounter, instructionRegister, operationCode, operand);
                return;
            }
            *accumulator /= memory[*operand];
            
            if (*accumulator > 9999 || *accumulator < -9999){
                printf("Error, this addition causes overflow\n");
                dump(memory, fMemory, LEN, accumulator,fAccumulator,  instructionCounter, instructionRegister, operationCode, operand);
                
                return;
            }
            
            *instructionCounter += 1;
            execute(memory, fMemory, LEN, accumulator, fAccumulator, instructionCounter, instructionRegister, operationCode, operand);
            break;

        case 33: // multiply
            *accumulator *= memory[*operand];
            if (*accumulator > 9999 || *accumulator < -9999){
                printf("Error, this addition causes overflow\n");
                dump(memory, fMemory, LEN, accumulator,fAccumulator,  instructionCounter, instructionRegister, operationCode, operand);
                return;
            }
            
            *instructionCounter += 1;
            execute(memory, fMemory, LEN, accumulator, fAccumulator, instructionCounter, instructionRegister, operationCode, operand);
            break;

        case 34: // remainder
            if (memory[*operand] == 0){
                printf("Error, this is a division by 0, not allowed\n");
                dump(memory, fMemory, LEN, accumulator,fAccumulator,  instructionCounter, instructionRegister, operationCode, operand);
                
                return;
            }
            *accumulator = *accumulator % memory[*operand];
            *instructionCounter += 1;
            execute(memory, fMemory, LEN, accumulator, fAccumulator, instructionCounter, instructionRegister, operationCode, operand);
            break;

        case 35: // exponentiation
            if(memory[*operand] == 0){
                *accumulator = 1;
                break;
            }

            else if(memory[*operand ] < 0){
                printf("Error, negative exponentiation is not supported in SML!\n");
                dump(memory, fMemory, LEN, accumulator,fAccumulator,  instructionCounter, instructionRegister, operationCode, operand);
                return;
            }

            else{
                int exp = memory[*operand];
                int base = *accumulator;
                for (int k = 1; k < exp; k++){
                    base *= *accumulator;
                }
                *accumulator = base;
            }
            
            *instructionCounter += 1;
            execute(memory, fMemory, LEN, accumulator, fAccumulator, instructionCounter, instructionRegister, operationCode, operand);
            break;

        case 40: //branch   
            *instructionCounter = *operand;
            
            execute(memory, fMemory, LEN, accumulator, fAccumulator, instructionCounter, instructionRegister, operationCode, operand);
            break;

        case 41: //branch neg
            if(*accumulator < 0){
                *instructionCounter = *operand;   
            }
            else{
                *instructionCounter += 1;
            }
            execute(memory, fMemory, LEN, accumulator, fAccumulator, instructionCounter, instructionRegister, operationCode, operand);
            break;

        case 42: // branch zero
            if(*accumulator == 0){
                *instructionCounter = *operand;
            }
            else{
                *instructionCounter += 1;
            }
            execute(memory, fMemory, LEN, accumulator, fAccumulator, instructionCounter, instructionRegister, operationCode, operand);
            break;
        case 43: // halt
            break;

        case 50: // read float
            printf("? to be saved at %02d: " , *operand);
            scanf("%f", &fMemory[*operand]);
            while(fMemory[*operand] > 9999 || fMemory[*operand] < -9999){         
                printf("? to be saved at %02d: ", *operand);
                scanf("%f", &fMemory[*operand]);   
            }

            *instructionCounter += 1;
            execute(memory, fMemory, LEN, accumulator, fAccumulator, instructionCounter, instructionRegister, operationCode, operand);
            break;

        case 51: // write float
            printf("%f", fMemory[*operand]);
            
            *instructionCounter += 1;
            execute(memory, fMemory, LEN, accumulator, fAccumulator, instructionCounter, instructionRegister, operationCode, operand);
            break;

        case 52: // load float
            *fAccumulator = fMemory[*operand];
            
            *instructionCounter += 1;
            execute(memory, fMemory, LEN, accumulator, fAccumulator, instructionCounter, instructionRegister, operationCode, operand);
            break;

        case 53: // store float
            if (*fAccumulator > 9999 || *fAccumulator < -9999){
                printf("Error, unable to store such value\n");
                dump(memory, fMemory, LEN, accumulator,fAccumulator,  instructionCounter, instructionRegister, operationCode, operand);
                return; 
                
            }
            fMemory[*operand] = *fAccumulator;
            
            *instructionCounter += 1;
            execute(memory, fMemory, LEN, accumulator, fAccumulator, instructionCounter, instructionRegister, operationCode, operand);
            break;

        case 54: // add float
            *fAccumulator += fMemory[*operand];
            if (*fAccumulator > 9999 || *fAccumulator < -9999){
                printf("Error, this addition causes overflow\n");
                dump(memory, fMemory, LEN, accumulator,fAccumulator,  instructionCounter, instructionRegister, operationCode, operand);
                return;
            }
            
            *instructionCounter += 1;
            execute(memory, fMemory, LEN, accumulator, fAccumulator, instructionCounter, instructionRegister, operationCode, operand);
            break;

        case 55: // subtract float
            *fAccumulator -= fMemory[*operand];
            if (*fAccumulator > 9999 || *fAccumulator < -9999){
                printf("Error, this addition causes overflow\n");
                dump(memory, fMemory, LEN, accumulator,fAccumulator,  instructionCounter, instructionRegister, operationCode, operand);
                return;
            }
            
            *instructionCounter += 1;
            execute(memory, fMemory, LEN, accumulator, fAccumulator, instructionCounter, instructionRegister, operationCode, operand);
            break;

        case 56: // divide float
            if (fMemory[*operand] == 0){
                printf("Error, this is a division by zero, not allowed!\n");
                dump(memory, fMemory, LEN, accumulator,fAccumulator,  instructionCounter, instructionRegister, operationCode, operand);
                return;
            }
            *fAccumulator /= fMemory[*operand];
            
            if (*fAccumulator > 9999 || *fAccumulator < -9999){
                printf("Error, this addition causes overflow\n");
                dump(memory, fMemory, LEN, accumulator,fAccumulator,  instructionCounter, instructionRegister, operationCode, operand);
                
                return;
            }
            
            *instructionCounter += 1;
            execute(memory, fMemory, LEN, accumulator, fAccumulator, instructionCounter, instructionRegister, operationCode, operand);
            break;

        case 57: // exponentiation float
            *fAccumulator = pow(*fAccumulator, fMemory[*operand]);

            if (*fAccumulator > 9999 || *fAccumulator < -9999){
                printf("Error, this addition causes overflow\n");
                dump(memory, fMemory, LEN, accumulator,fAccumulator,  instructionCounter, instructionRegister, operationCode, operand);
                
                return;
            }

            *instructionCounter += 1;
            execute(memory, fMemory, LEN, accumulator, fAccumulator, instructionCounter, instructionRegister, operationCode, operand);

            break;
    }

    return;

}

void dump(int memory[], float fMemory[], int len, int * accumulator, float * fAccumulator, int * instructionCounter, int * instructionRegister, int * operationCode, int * operand){

    printRegisters(*accumulator,*fAccumulator, *instructionCounter, *instructionRegister, *operationCode, *operand);

    printMemory(memory, LEN);

    printFMemory(fMemory, LEN);
}

void printRegisters(int accumulator, float fAccumulator, int instructionCounter, int instructionRegister, int operationCode, int operand){
    puts("\nREGISTERS:");
    printf("%-25s %05d\n","accumulator", accumulator);
    printf("%-25s %05f\n", "fAccumulator", fAccumulator);
    printf("%-25s %02d\n", "instrictionCounter", instructionCounter);
    printf("%-25s %05d\n", "instuctionRegister", instructionRegister);
    printf("%-25s %02d\n", "operationCode", operationCode);
    printf("%-25s %02d\n", "operand", operand);
}

void printMemory(int memory[], int len){
    puts("\nMEMORY:");

    printf("%-4s","");
    for(int k = 0; k < 10; k++){
        printf("%7d", k);
    }
    puts("");

    for(int k = 0; k < 100; k += 10){
        printf("%-4d  ", k);
        for(int m = 0; m < 10; m++){
            printf("%+05d  ", memory[k+m]);
        }
        puts("");
    }

}

void printFMemory(float fMemory[], int len){
    puts("\nFMEMORY:");

    printf("%-4s","");
    for(int k = 0; k < 10; k++){
        printf("%7d", k);
    }
    puts("");

    for(int k = 0; k < 100; k += 10){
        printf("%-4d  ", k);
        for(int m = 0; m < 10; m++){
            printf("%+05d  ", fMemory[k+m]);
        }
        puts("");
    }

}
