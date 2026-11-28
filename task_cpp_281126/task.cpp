#include <iostream>
int main() {
    double P = 1.0; 
    for (int i = 1; i <= 10; i++) {
        

        double fact = 1.0; 
        for (int j = 1; j <= i; j++) {
            fact *= j;
        }    
        std::cout << "Factorial of " << i << " is: " << fact << std::endl;
        double bracket = 2.0 + (1.0 / fact);
        P *= bracket;      
        std::cout << "Current P: " << P << std::endl;
    }
    std::cout << "Final answer: " << P << std::endl;
    return 0;
}



// Compile command:
// g++ task.cpp -o task
// Run command:
// ./task
