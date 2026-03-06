#include <stdio.h>

// Helper function to print indentation
void printIndent(int level) {
    for (int i = 0; i < level; i++) {
        printf("   ");  // 3 spaces per level
    }
}

// Visualized factorial function
unsigned long long factorial(int n, int level) {
    unsigned long long result;
    
    // Print the function call
    printIndent(level);
    printf("→ factorial(%d) called [Level %d]\n", n, level);
    
    // Base case
    if (n <= 1) {
        printIndent(level);
        printf("✓ Base case reached! Returning 1\n");
        
        printIndent(level);
        printf("← factorial(%d) returns: 1\n\n", n);
        return 1;
    }
    
    // Recursive case - show what we're about to do
    printIndent(level);
    printf("  Computing: %d * factorial(%d)\n", n, n - 1);
    printIndent(level);
    printf("  Need to call factorial(%d) first...\n\n", n - 1);
    
    // Make the recursive call
    result = n * factorial(n - 1, level + 1);
    
    // Show the result as we return
    printIndent(level);
    printf("← factorial(%d) returns: %d * %llu = %llu\n\n", 
           n, n, result / n, result);
    
    return result;
}

int main() {
    int number = 5;
    unsigned long long result;
    
    printf("========================================\n");
    printf("  VISUALIZING RECURSIVE FACTORIAL\n");
    printf("========================================\n\n");
    printf("Computing factorial(%d)...\n\n", number);
    
    result = factorial(number, 0);
    
    printf("========================================\n");
    printf("FINAL RESULT: %d! = %llu\n", number, result);
    printf("========================================\n");
    
    return 0;
}